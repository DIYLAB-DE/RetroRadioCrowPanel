#ifndef SD_PLAYER_LAYOUT_H
#define SD_PLAYER_LAYOUT_H
#include "RadioLayout.h"

/**
 * @brief Native 1024x600-Geometrie des SD-Players und seines Dateidialogs ohne Skalierung.
 *
 * Rahmen und Linien sind in der Regel 2 Pixel breit. Der untere Bereich mit Drehknopf, Reglern, Visualizer, Uhren und Tasten liegt exakt wie beim Radio (RadioLayout). Oben liegen Kassette und Cover am linken Rand, die übrige Breite nimmt die Playlist auf.
 */
namespace SdPlayerLayout
{
    namespace RL = RadioLayout;
    constexpr int WIDTH = RL::WIDTH;   ///< Breite der Szene, deckungsgleich mit dem Display
    constexpr int HEIGHT = RL::HEIGHT; ///< Höhe der Szene

    /** @brief Trennlinien, dunkle Spielerfläche und Lücke zur Playlist. */
    namespace Frame
    {
        constexpr int DIVIDER_H = RL::Scale::DIVIDER_HEIGHT;
        constexpr int TOP_DIVIDER_Y = RL::Scale::TOP_DIVIDER_Y;
        constexpr int BOTTOM_DIVIDER_Y = RL::Scale::BOTTOM_DIVIDER_Y;
        constexpr int PANEL_Y = RL::Scale::Y;
        constexpr int PANEL_H = RL::Scale::HEIGHT;
        constexpr int PANEL_W = 676;                             ///< Endet bündig mit dem Cover
        constexpr int GAP_W = 13;                                ///< Schwarze Lücke vor der Playlist
    }

    /** @brief Kassette mit Fortschritt und Transporttasten darunter. */
    namespace Cassette
    {
        constexpr int X = 13;   ///< Abstand zum linken Rand
        constexpr int Y = 19;
        constexpr int W = 356;
        constexpr int H = 230;
        constexpr int WRAP_SPRITE = 64;     ///< Naben-Sprite. Fasst den größten Deckradius 30,2
        constexpr int LABEL_MARGIN = 8;     ///< Textrand im Etikettstreifen
    }

    /** @brief Fortschrittsbalken mit Zeitanzeige. */
    namespace Progress
    {
        constexpr int X = Cassette::X;
        constexpr int Y = 264;
        constexpr int W = Cassette::W;   ///< Bündig mit Kassette und Tastenreihe
        constexpr int H = 30;
        constexpr int TOUCH_Y = 254;     ///< Trefferfläche
        constexpr int TOUCH_H = 50;
        constexpr int BAR_LINE_Y = 28;   ///< Rote Linie am unteren Rand
        constexpr int BAR_LINE_H = 3;
        constexpr int TEXT_Y = 15;       ///< Textmitte
        constexpr int CURRENT_X = 115;   ///< Linke Kante der Laufzeit
        constexpr int SLASH_X = 178;     ///< Mitte des Schrägstrichs
        constexpr int END_X = 190;       ///< Linke Kante der Gesamtzeit
    }

    /** @brief Fünf Transporttasten unter der Kassette. */
    namespace Transport
    {
        constexpr int Y = 313;
        constexpr int SIZE = 56;
        constexpr int GAP = 19;          ///< Die Reihe füllt damit genau die Kassettenbreite
        constexpr int X0 = Cassette::X;
        constexpr int STEP = SIZE + GAP;
        constexpr int RADIUS = RL::Buttons::RADIUS;
        constexpr int BORDER = RL::Buttons::BORDER;
        constexpr int BORDER_PRESSED = RL::Buttons::BORDER_PRESSED;
    }

    /** @brief Cover und Infofeld darunter, bündig mit dem Ende der Spielerfläche. */
    namespace Cover
    {
        constexpr int W = 288;
        constexpr int H = 275;
        constexpr int X = Frame::PANEL_W - W;     ///< 388
        constexpr int Y = Cassette::Y;
        constexpr int LINE = 2;                   ///< Seitenlinien
        constexpr int INITIALS_XY = 19;           ///< Initialen
        constexpr int TEXT_MARGIN = 19;           ///< Abstand der Textzeile vom Rand
        constexpr int DETAILS_Y = Transport::Y;   ///< Infofeld
        constexpr int DETAILS_H = Transport::SIZE;
    }

    /** @brief Infofeld unter dem Cover mit Kapazität, Album, Titelnummer und Formatmarken. */
    namespace Details
    {
        constexpr int TEXT_X = 10;
        constexpr int LINE1_Y = 3;        ///< Oberkante des Schriftfelds, die Großbuchstaben beginnen 5 px tiefer. Beide Zeilen stehen so mittig im Infofeld
        constexpr int LINE2_Y = 28;
        constexpr int TEXT_W = 268;
        constexpr int TEXT_W_PLAYING = 265;
        constexpr int BADGE_Y = 29;
        constexpr int BADGE_H = 23;
        constexpr int BADGE_TEXT_DY = 1;  ///< Schrift unter der Kästchenmitte, weil MC_DATUM die Unterlänge mitzählt. Die Großbuchstaben stehen so mittig
        constexpr int BADGE_PAD = 10;
        constexpr int BADGE_GAP = 3;
        constexpr int BADGE_RIGHT = 6;    ///< Abstand zum rechten Rand
        constexpr int TRACK_GAP = 6;      ///< Abstand der Titelnummer zu den Marken
    }

    /** @brief Playlist rechts mit Scrollbalken am Displayrand. */
    namespace Playlist
    {
        constexpr int SCROLLBAR_W = 6;
        constexpr int X = Frame::PANEL_W + Frame::GAP_W;                 ///< 689
        constexpr int Y = Frame::PANEL_Y;
        constexpr int W = WIDTH - SCROLLBAR_W - X;                       ///< 329, nimmt die übrige Breite auf
        constexpr int H = Frame::PANEL_H;
        constexpr int ROW_H = 34;
        constexpr int SCROLLBAR_X = WIDTH - SCROLLBAR_W;
        constexpr int SCROLLBAR_MIN_H = 25;
        constexpr int NUMBER_X = 13;
        constexpr int NAME_GAP = 19;                                     ///< Abstand nach "999."
        constexpr int NAME_MARGIN = 13;                                  ///< Rechter Textrand
        constexpr int OVERSCROLL = 63;                                   ///< Gedämpfter Überlauf beim Ziehen
        constexpr int DRAG_THRESHOLD = 13;                               ///< Ab hier gilt der Kontakt als Ziehen
        constexpr int EMPTY_ICON_SCALE = 5;                              ///< Ordnersymbol
        constexpr int EMPTY_ICON_Y = 98;
        constexpr int EMPTY_TITLE_Y = 210;
        constexpr int EMPTY_HINT1_Y = 245;
        constexpr int EMPTY_HINT2_Y = 270;
        constexpr int EMPTY_HINT_MARGIN = 13;
    }

    /** @brief Trefferfläche für Wisch- und Haltegesten auf dem Visualizer, ohne Uhren- und Tastenzeile. */
    namespace Visualizer
    {
        constexpr int TOUCH_H = 89;
    }

    /** @brief Metadatenzeile mit den Maßen der Infozeile des Radios. */
    namespace Footer
    {
        constexpr int Y = RL::Footer::Y;
        constexpr int HEIGHT = RL::Footer::HEIGHT;
        constexpr int LINE = RL::Footer::LINE;
    }

    /** @brief Fünf Symboltasten rechts unten im Raster der Radiotasten X0 bis X4, alle so breit wie das Haus. */
    namespace Buttons
    {
        constexpr int Y = RL::Buttons::Y;
        constexpr int H = RL::Buttons::H;
        constexpr int W = RL::Buttons::W;          ///< 56
        constexpr int POWER_X = RL::Buttons::X4;   ///< 968
        constexpr int RESET_X = RL::Buttons::X3;   ///< 899
        constexpr int CLEAR_X = RL::Buttons::X2;   ///< 830
        constexpr int BROWSE_X = RL::Buttons::X1;  ///< 761
        constexpr int SHUFFLE_X = RL::Buttons::X0; ///< 692, Zufallswiedergabe auf dem Platz der Favoritentaste im Radio
    }

    /** @brief Dateidialog mittig. Alle Innenmaße relativ zur linken oberen Ecke. */
    namespace Explorer
    {
        constexpr int W = 688;
        constexpr int H = 438;
        constexpr int X = (WIDTH - W + 1) / 2;    ///< 168
        constexpr int Y = (HEIGHT - H + 1) / 2;   ///< 81
        constexpr int BORDER = 2;
        constexpr int RADIUS = 5;
        constexpr int TEXT_X = 19;                ///< Titel, Pfad, Linien und Status
        constexpr int TITLE_Y = 19;
        constexpr int PATH_Y = 44;
        constexpr int PATH_W = 650;
        constexpr int LINE_W = 650;
        constexpr int LINE_H = 2;
        constexpr int LINE1_Y = 75;
        constexpr int LINE2_Y = 115;
        constexpr int HEADER_Y = 96;             ///< Mitte der Spaltenköpfe
        constexpr int HEADER_NAME_X = 23;
        constexpr int HEADER_TYPE_X = 483;
        constexpr int HEADER_SIZE_X = 658;
        constexpr int LIST_X = 4;
        constexpr int LIST_Y = 118;
        constexpr int LIST_WIDTH = 673;
        constexpr int LIST_HEIGHT = 239;
        constexpr int ROW_H = 39;
        constexpr int ROW_TEXT_Y = 19;
        constexpr int ROW_LEFT = 19;              ///< Linker Rand der Zeile
        constexpr int ICON_GAP = 30;              ///< Textversatz nach Ordnersymbol
        constexpr int ICON_Y = 8;                 ///< Ordnersymbol
        constexpr int ICON_UP_Y = 11;             ///< Symbol für den übergeordneten Ordner
        constexpr float ICON_SCALE = 1.25f;       ///< Faktor für IconShapes::draw
        constexpr int TYPE_X = 479;               ///< Mitte der Typspalte in der Liste
        constexpr int SIZE_RIGHT = 654;           ///< Rechte Kante der Größenspalte
        constexpr int NAME_RESERVE = 63;          ///< Abstand des Namens vor der Typspalte
        constexpr int SCROLLBAR_X = 678;
        constexpr int SCROLLBAR_W = 6;
        constexpr int SCROLLBAR_MIN_H = 25;
        constexpr int STATUS1_Y = 365;
        constexpr int STATUS2_Y = 388;
        constexpr int BUTTON_W = 113;
        constexpr int BUTTON_H = 56;
        constexpr int OK_CX = 481;                ///< Mitte "ok"
        constexpr int CANCEL_CX = 613;            ///< Mitte "abbruch"
        constexpr int BUTTON_CY = 391;
        constexpr int DRAG_THRESHOLD = 13;
        constexpr int OVERSCROLL = 100;
    }
}
#endif
