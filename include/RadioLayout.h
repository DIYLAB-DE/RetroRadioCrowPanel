#ifndef RADIO_LAYOUT_H
#define RADIO_LAYOUT_H
#include "StationManager.h"

/**
 * @brief Native 1024x600-Geometrie des Radios ohne Skalierung.
 *
 * Rahmen und Linien sind in der Regel 2 Pixel breit, auch in den Dialogen. Mit 1 Pixel blieben die geglätteten Rundungen der Ecken blass. Der Senderabstand ist 12,8 px, die Senderpositionen werden einzeln gerundet. Visualizer, Uhren und Tasten liegen im rechts unten bündigen Bereich Visual. Der Visualizer rechnet dort mit seiner eigenen 1,25-fachen Geometrie (VisualizerGeometry).
 */
namespace RadioLayout
{
    constexpr int WIDTH = 1024; ///< Breite der Radioszene, deckungsgleich mit dem Display
    constexpr int HEIGHT = 600; ///< Höhe der Radioszene

    /** @brief Senderskala, Trennlinien, Logo und Zeiger. */
    namespace Scale
    {
        constexpr int DIVIDER_HEIGHT = 4;
        constexpr int TOP_DIVIDER_Y = 0;
        constexpr int Y = 6;                  ///< Oberkante des Skalensprites
        constexpr int HEIGHT = 375;
        constexpr int BOTTOM_DIVIDER_Y = 384;
        constexpr int STATION_PITCH_NUM = 64; ///< Senderabstand als Bruch 64/5 = 12,8 px
        constexpr int STATION_PITCH_DEN = 5;

        /** @brief X-Position des Senders index, auf ganze Pixel gerundet. */
        constexpr int stationX(int index)
        {
            return ((index + 1) * STATION_PITCH_NUM * 2 + STATION_PITCH_DEN) / (2 * STATION_PITCH_DEN);
        }

        /** @brief Sender unter der Skalenspalte x. Zu jedem Sender gehört der Streifen links von seiner Position, einen Senderabstand breit. */
        constexpr int stationAt(int x)
        {
            return x * STATION_PITCH_DEN / STATION_PITCH_NUM;
        }

        constexpr int STATION_X0 = stationX(0); ///< 13, X-Position des ersten Senders
        constexpr int STATION_Y0 = 128;       ///< Zeile des ersten Senders
        constexpr int STATION_STEP_Y = 25;    ///< Zeilenabstand
        constexpr int ROW_WRAP_Y = 375;       ///< Zeilen darüber beginnen oben neu
        constexpr int ROW_RESTART_Y = 3;      ///< Erste Zeile nach dem Umbruch
        constexpr int MARKER_X = -5;          ///< Markerversatz zur Senderposition. Mittig unter dem Zeiger
        constexpr int MARKER_Y = 6;
        constexpr int MARKER_W = 17;          ///< Ungerade Breite hält den Marker mittig unter dem 5 Pixel breiten Zeiger
        constexpr int MARKER_H = 8;
        constexpr int NAME_X = 20;            ///< Textversatz zur Senderposition
        constexpr int NAME_Y = 0;
        constexpr int UNDERLINE_H = 1;        ///< Unterstreichung der Favoriten
        constexpr int LOGO_X = 19;
        constexpr int LOGO_Y = 38;
        constexpr int LOGO_W = 113;
        constexpr int LOGO_H = 66;
        constexpr int NEEDLE_STRIP = 8;       ///< Wiederhergestellter Streifen je Zeigerposition
        constexpr int NEEDLE_RED_X = 1;       ///< Versatz des roten Zeigers im Streifen
        constexpr int NEEDLE_RED_W = 5;       ///< Breite des roten Zeigers
        constexpr int NEEDLE_MAX_X = WIDTH - NEEDLE_STRIP;
        constexpr float NEEDLE_SPEED = 270.0f; ///< Höchstgeschwindigkeit in px/s, ganze Skala in etwa 3,3 s. Bei rund 56 Bildern/s des Displays rückt der Zeiger so unter 5 px je Bild und überlappt sich von Bild zu Bild.
        constexpr float NEEDLE_ACCEL = 1800.0f; ///< Anfahren und Bremsen in px/s². Volle Fahrt nach 0,15 s
        constexpr int NEEDLE_SUBSTEPS = 16;    ///< Teilschritte je Pixel: Während der Fahrt mischen die Randspalten der Nadel Rot und Hintergrund nach dem Bruchteil der Lage
        constexpr int NEEDLE_STAGING_W = 64;   ///< Größte Breite des Streifens aus alter und neuer Nadelstelle, die in einem Schritt direkt in die Panelzeilen geht, ohne Panelkopie über einen Zwischenpuffer dieser Breite. Breitere Sprünge gehen aus der Szene
        constexpr int TOUCH_RIGHT = MAX_STATIONS * STATION_PITCH_NUM / STATION_PITCH_DEN; ///< 896, rechte Grenze der Senderwahl
    }

    /** @brief Infozeile mit Codec-Feld, Sender, Titel, Bitrate und Stereo-Symbol. */
    namespace Footer
    {
        constexpr int Y = 395;
        constexpr int HEIGHT = 40;
        constexpr int LINE = 2;              ///< Rahmenlinie oben und unten
        constexpr int RESERVED = 116;        ///< Für Codec-Feld und Stereo-Symbol freigehaltene Breite, je Seite die Hälfte
        constexpr int STEREO_W = 51;
        constexpr int STEREO_H = 31;
        constexpr int STEREO_X = WIDTH - STEREO_W - 1;
        constexpr int STEREO_Y = 399;
        constexpr int STEREO_LEFT_X = 16;    ///< Mittelpunkt linker Ring
        constexpr int STEREO_RIGHT_X = 35;   ///< Mittelpunkt rechter Ring
        constexpr int STEREO_CY = 15;
        constexpr float STEREO_R = 13.75f;
        constexpr float STEREO_THICKNESS = 2.5f;
        constexpr int CODEC_X = 1;           ///< Spiegelbildlich zum Stereo-Symbol
        constexpr int CODEC_Y = STEREO_Y;
        constexpr int CODEC_W = 54;
        constexpr int CODEC_H = STEREO_H;
        constexpr int CODEC_BADGE_H = 23;    ///< Höhe der Marke
        constexpr int CODEC_TEXT_DY = 1;     ///< Schrift unter der Markenmitte, weil MC_DATUM die Unterlänge mitzählt. Die Großbuchstaben stehen so mittig
        constexpr int CODEC_BADGE_PAD = 10;  ///< Zusatzbreite zum Text
    }

    /** @brief Magisches Auge oben rechts in der Skala. */
    namespace MagicEye
    {
        constexpr int SIZE = 88;               ///< Breite und Höhe des Sprites
        constexpr int X = 910;                 ///< Linke Kante
        constexpr int Y = 25;
        constexpr float RING_THICKNESS = 6.25f; ///< Außenring EM11/EM34
        constexpr float EM80_HALF_W = 27.5f;
        constexpr float EM80_HALF_H = 36.25f;
        constexpr float EM84_HALF_W = 15.625f;
        constexpr float EM84_HALF_H = 42.5f;
    }

    /** @brief Lautstärkedrehknopf mit Beschriftung darüber. */
    namespace Knob
    {
        constexpr int X = 0;
        constexpr int Y = 467;                  ///< Ungerade Kantenlänge hält den Mittelpunkt auf einem Pixel
        constexpr int SIZE = 133;
        constexpr int MID = SIZE / 2;           ///< Mittelpunkt im Sprite
        constexpr int LABEL_H = 17;             ///< Beschriftungsstreifen über dem Knopf. Beginnt wie die Reglerbeschriftung bei y 450
        constexpr float RING_R = MID - 1.25f;
        constexpr float RING_THICKNESS = 3.75f;
        constexpr int MARKER_OFFSET = 25;       ///< Abstand der Markerbahn vom Rand
        constexpr float MARKER_R = 16.25f;
        constexpr float MARKER_THICKNESS = 3.75f;
        constexpr int VALUE_Y = 19;             ///< Oberkante der Zahl über der Mitte
        constexpr int MUTE_ICON = 35;           ///< Stummsymbol
        constexpr float MUTE_ICON_SCALE = 1.25f; ///< Faktor für IconShapes::draw
        constexpr int TOUCH_MUTE_R = 20;        ///< Stummschaltung bis zu diesem Radius
        constexpr int TOUCH_RING_R = 25;        ///< Drehen ab diesem Radius
        constexpr int TOUCH_MARGIN = 25;        ///< Trefferrand um den Knopf
    }

    /** @brief Schieberegler für Balance, Tiefen, Mitten und Höhen in einem Sprite. */
    namespace Tracks
    {
        constexpr int X = 171;             ///< Mittig zwischen Drehknopf und Visualizerfläche, je 38 px Abstand
        constexpr int Y = 450;
        constexpr int WIDTH = 241;         ///< So breit, dass „Höhen“ in Comfortaa Bold 13 (46 px) am vierten Regler ganz hineinpasst
        constexpr int HEIGHT = 150;
        constexpr int SLIDER_X0 = 6;       ///< Linke Kante des ersten Reglers
        constexpr int SLIDER_STEP = 63;
        constexpr int TOUCH_W = 39;        ///< Treffer- und Nulllinienbreite
        constexpr int CENTER_X = 19;       ///< Mitte von Bahn, Nulllinie und Knopf im Regler
        constexpr int GROOVE_W = 3;        ///< Ungerade Breite hält die Bahn mittig um CENTER_X
        constexpr int GROOVE_Y = 3;
        constexpr int GROOVE_H = 145;
        constexpr int PIXEL_MIN = 130;     ///< Knopfmitte bei -12 dB bzw. Balance links
        constexpr int PIXEL_ZERO = 80;
        constexpr int PIXEL_MAX = 30;
        constexpr float KNOB_R = 16.25f;
        constexpr float KNOB_THICKNESS = 3.75f;
        constexpr float KNOB_FILL_R = 12.5f;
        constexpr int HOLD_TOLERANCE = 8;  ///< Weg, den der Finger beim Halten auf dem Knopf wandern darf
    }

    /** @brief Rechter unterer Bereich für Visualizer, Uhren und Tasten, rechts unten bündig. Entspricht dem Bezugsbereich 341..800 x 354..480 des Visualizers mit Faktor 1,25. */
    namespace Visual
    {
        constexpr int W = 574;
        constexpr int H = 158;
        constexpr int X = WIDTH - W;    ///< 450
        constexpr int Y = HEIGHT - H;   ///< 442
    }

    /** @brief Fünf Bedientasten rechts unten, gleich breit mit gleichen Abständen, rechte Taste am Rand. */
    namespace Buttons
    {
        constexpr int Y = 544;
        constexpr int H = HEIGHT - Y;          ///< 56
        constexpr int W = 56;                  ///< Breite aller fünf Tasten
        constexpr int GAP = 13;
        constexpr int RADIUS = 5;              ///< Eckenradius
        constexpr int BORDER = 2;              ///< Rahmen
        constexpr int BORDER_PRESSED = 3;      ///< Rahmen gedrückt
        constexpr int X4 = WIDTH - W;          ///< 968, Haus (Hauptmenü und Sleep-Timer)
        constexpr int X3 = X4 - GAP - W;       ///< 899, Reset
        constexpr int X2 = X3 - GAP - W;       ///< 830, Weiter
        constexpr int X1 = X2 - GAP - W;       ///< 761, Zurück
        constexpr int X0 = X1 - GAP - W;       ///< 692, Favoriten
    }

    /** @brief Uhren im unteren Bereich, Lage auf die Kanten der Visualizerfläche abgestimmt. */
    namespace Clock
    {
        constexpr int DIGITAL_X = Visual::X + 18;
        constexpr int DIGITAL_Y = Buttons::Y;
        constexpr int DIGITAL_W = 216;             ///< Uhr in Font7 (140), 6 Abstand und die Restzeit des Sleep-Timers (70). Bis zum ersten Button bleiben 8
        constexpr int DIGITAL_H = Buttons::H;
        constexpr int ANALOG_X = Visual::X + 475;  ///< Im Goniometermodus
        constexpr int ANALOG_Y = Visual::Y;
        constexpr int ANALOG_SIZE = 88;
        constexpr int TIMER_BAR_H = 6;             ///< Stärke des Restzeitbalkens rechts neben den Ziffern der Digitaluhr, darunter steht die Restzeit
        constexpr float TIMER_TEXT_SIZE = 0.5f;    ///< Textgröße der Restzeit MM:SS in Font7, halbe Höhe der Uhrziffern
        constexpr int TIMER_COLON_SIZE = 3;        ///< Kantenlänge der beiden Punkte im Doppelpunkt der Restzeit, halbe Punktgröße von Font7 aufgerundet
        constexpr int TIMER_COLON_X = 1;           ///< Abstand der Punkte vom linken Rand der Doppelpunktstelle
        constexpr int TIMER_COLON_Y0 = 6;          ///< Oberer Punkt ab Oberkante der Restzeit
        constexpr int TIMER_COLON_Y1 = 14;         ///< Unterer Punkt ab Oberkante der Restzeit, beide Punkte liegen gleich weit von der Ziffernmitte
        static_assert(DIGITAL_X + DIGITAL_W < Buttons::X0, "Die Digitaluhr samt Restzeit endet vor dem ersten Button");
    }

    /** @brief Dialoge mittig auf dem Display. Die Innenmaße stehen nativ in den Dialogklassen. */
    namespace Dialog
    {
        constexpr int PRESETS_W = 750, PRESETS_H = 550; ///< Favoriten
        constexpr int PRESETS_X = (WIDTH - PRESETS_W) / 2, PRESETS_Y = (HEIGHT - PRESETS_H) / 2;
        constexpr int MESSAGE_W = 375, MESSAGE_H = 250; ///< Reset-Rückfrage
        constexpr int MESSAGE_X = (WIDTH - MESSAGE_W) / 2, MESSAGE_Y = (HEIGHT - MESSAGE_H) / 2;
        constexpr int SLEEP_W = 375, SLEEP_H = 375; ///< Schlaftimer
        constexpr int SLEEP_X = (WIDTH - SLEEP_W) / 2, SLEEP_Y = (HEIGHT - SLEEP_H) / 2;
    }
}
#endif
