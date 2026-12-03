#ifndef MAINSCREEN_LAYOUT_H
#define MAINSCREEN_LAYOUT_H

/**
 * @brief Native 1024x600-Geometrie von MainScreen, Sperrbildschirm und Eckengeste ohne Skalierung.
 *
 * Das Symbolraster liegt oben rechts bündig, die Uhr links am Rand. Rahmen sind 2 Pixel breit. Logo und Schriftzug der Sperre behalten die Größe ihrer Bilddaten, vergrößert wären sie unscharf. Werte der Uhr sind relativ zur linken oberen Ecke des Uhrsprites, Werte der Tasten relativ zum Tastenfeld.
 */
namespace MainScreenLayout
{
    constexpr int WIDTH = 1024; ///< Ansicht deckungsgleich mit dem Display
    constexpr int HEIGHT = 600;

    /** @brief Raster der quadratischen Symbole oben rechts, nur die erste Zeile ist belegt. */
    namespace Buttons
    {
        constexpr int EDGE_MARGIN = 28;                                  ///< Abstand zum oberen und rechten Rand
        constexpr int SIZE = 125;
        constexpr int SPACING = 15;
        constexpr int COLS = 3;
        constexpr int ROWS = 4;                                          ///< Bestimmt die Uhrgröße
        constexpr int GRID_W = COLS * SIZE + (COLS - 1) * SPACING;       ///< 405
        constexpr int GRID_H = ROWS * SIZE + (ROWS - 1) * SPACING;       ///< 545
        constexpr int START_X = WIDTH - EDGE_MARGIN - GRID_W;            ///< 591
        constexpr int START_Y = EDGE_MARGIN;                             ///< 28
        constexpr int STEP_X = SIZE + SPACING;                           ///< 140
        constexpr int RADIUS = 13;                                       ///< Ecken
        constexpr int BORDER = 2;                                        ///< Rahmen
        constexpr int BORDER_PRESSED = 3;                                ///< Rahmen beim Drücken
        constexpr int ICON_INSET = 13;
        constexpr float ICON_SCALE = 1.25f;                              ///< Faktor der Symbolformen für IconShapes::draw
        constexpr int ICON_SIZE = 100;
    }

    /** @brief Analoguhr mit Datumszeile in einem gemeinsamen Sprite links. */
    namespace Clock
    {
        constexpr int MARK_INSET = 13;                                                 ///< Abstand der Markierungen vom Uhrrand
        constexpr int DATE_H = 45;                                                     ///< Höhe der Datumszeile
        constexpr int DATE_OFFSET = 13;                                                ///< Abstand Uhr -> Datum
        constexpr int DIAMETER = Buttons::GRID_H + MARK_INSET - DATE_OFFSET - DATE_H;  ///< 500
        constexpr float RADIUS = DIAMETER / 2.0f;                                      ///< 250
        constexpr int SPRITE_W = DIAMETER + 38;                                        ///< 538
        constexpr int SPRITE_H = DIAMETER + DATE_OFFSET + DATE_H;                      ///< 558
        constexpr int SPRITE_X = 15;                                                   ///< Links am Rand, 38 Pixel bis zu den Symbolen
        constexpr int SPRITE_Y = Buttons::START_Y - MARK_INSET;                        ///< 15
        constexpr int CENTER_X = SPRITE_W / 2;                                         ///< 269
        constexpr int CENTER_Y = DIAMETER / 2;                                         ///< 250. Oberkante des Kreises bei 0
        constexpr int DATE_Y = DIAMETER + DATE_OFFSET;                                 ///< 513. Oberkante der Datumszeile
        constexpr float MINOR_MARK_W = 1.25f;                                          ///< Minutenstriche
        constexpr float HOUR_MARK_W = 2.5f;                                            ///< Stundenstriche
        constexpr float MAJOR_MARK_W = 3.75f;                                          ///< Viertelstunden sowie NTP und DST
        constexpr float SECOND_TIP = 0.625f;                                           ///< Spitze des Sekundenzeigers
    }

    /** @brief WLAN-Anzeige und gedrehte NTP/DST-Beschriftungen im Zifferblatt. */
    namespace Indicators
    {
        constexpr int SIGNAL_BAR_COUNT = 5;
        constexpr int SIGNAL_BAR_W = 5;
        constexpr int SIGNAL_BAR_GAP = 5;
        constexpr int SIGNAL_BAR_H[SIGNAL_BAR_COUNT] = {8, 14, 20, 26, 33};
        constexpr float SIGNAL_BAR_RADIAL_POS = 0.36f;              ///< Mitte der Balken relativ zum Radius
        constexpr int SSID_OFFSET_Y = 8;                            ///< Abstand Balken -> SSID
        constexpr int IP_OFFSET_Y = 16;                             ///< Abstand SSID-Oberkante -> IP
        constexpr int SSID_MAX_W = 150;
        constexpr int LABEL_W = 53;                                 ///< NTP/DST-Beschriftung
        constexpr int LABEL_H = 23;
        constexpr float LABEL_RADIAL_POS = 0.68f;
    }

    /** @brief Sperrbildschirm mit Logo, Schriftzug und PIN-Tastenfeld. */
    namespace Lock
    {
        constexpr int LOGO_W = 450;                                           ///< Breite der Bilddaten (logo_450)
        constexpr int LOGO_H = 263;                                           ///< Höhe der Bilddaten
        constexpr int MADEIN_W = 212;                                         ///< Breite der Bilddaten (made_in_germany)
        constexpr int MADEIN_H = 40;                                          ///< Höhe der Bilddaten
        constexpr int LOGO_GAP = 36;
        constexpr int LOGO_X = (WIDTH - LOGO_W) / 2;                          ///< 287, mittig
        constexpr int LOGO_Y = (HEIGHT - LOGO_H - LOGO_GAP - MADEIN_H) / 2;   ///< 130, beide Bilder zusammen senkrecht mittig
        constexpr int MADEIN_X = (WIDTH - MADEIN_W) / 2;                      ///< 406
        constexpr int MADEIN_Y = LOGO_Y + LOGO_H + LOGO_GAP;                  ///< 429
        constexpr int KEY_W = 81;
        constexpr int KEY_H = 88;
        constexpr int KEY_GAP = 8;
        constexpr int KEY_COLS = 2;
        constexpr int KEY_ROWS = 6;
        constexpr int KEY_RADIUS = 5;                                         ///< Eingerückte Rahmenlinien konzentrisch je Pixel um 1 kleiner
        constexpr int KEY_BORDER = 2;
        constexpr int PULSE_FRAME = 4;                                        ///< Pulsrahmen einschließlich Tastenrand
        constexpr int KEYPAD_W = KEY_COLS * KEY_W + (KEY_COLS - 1) * KEY_GAP; ///< 170
        constexpr int KEYPAD_H = KEY_ROWS * KEY_H + (KEY_ROWS - 1) * KEY_GAP; ///< 568
        constexpr int KEYPAD_MARGIN = 19;                                     ///< Abstand zum oberen und rechten Rand. Unten bleiben 13
        constexpr int KEYPAD_X = WIDTH - KEYPAD_MARGIN - KEYPAD_W;            ///< 835
        constexpr int KEYPAD_Y = KEYPAD_MARGIN;                               ///< 19
    }

    /** @brief Diagonale Sperrgeste an den beiden linken Ecken des Displays. */
    namespace Corner
    {
        constexpr int START_ZONE = 188; ///< Startzonen an beiden linken Ecken
        constexpr int CORNER = 40;      ///< Zielecken
        constexpr int SWIPE = 63;       ///< Mindestweg je Achse
    }
}

#endif
