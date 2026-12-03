#ifndef SETTINGS_LAYOUT_H
#define SETTINGS_LAYOUT_H

/**
 * @brief Native 1024x600-Geometrie der Einstellungen und ihrer Dialoge ohne Skalierung.
 *
 * Rahmen und Linien sind in der Regel 2 Pixel breit. Das Menü verteilt sich über die volle Höhe und nutzt Comfortaa Bold 23, seine Breite folgt dem längsten Eintrag, die übrige Breite nimmt der Arbeitsbereich auf. Dialoge liegen mittig. Werte der Seiten sind relativ zur linken oberen Ecke des Arbeitsbereichs, Werte der Dialoge relativ zu deren linker oberer Ecke.
 */
namespace SettingsLayout
{
    constexpr int WIDTH = 1024; ///< Szene deckungsgleich mit dem Display
    constexpr int HEIGHT = 600;

    /** @brief Gemeinsame Rahmen, Radien und Linien von Zeilen, Feldern und Tasten. */
    namespace Style
    {
        constexpr int BORDER = 2;           ///< Rahmen von Feldern, Kacheln und Tasten
        constexpr int BORDER_PRESSED = 3;   ///< Rahmen gedrückter Tasten
        constexpr int LINE = 2;             ///< Trennlinien
        constexpr int FIELD_R = 10;         ///< Zeilen, Felder und Kacheln
        constexpr int FIELD_INNER_R = 9;
        constexpr int BUTTON_R = 8;         ///< Tasten
        constexpr int BUTTON_INNER_R = 6;
        constexpr int ACCENT_INSET = 10;    ///< Akzentstreifen oben und unten eingerückt
    }

    /** @brief Grobaufteilung: Menü links, Scrollbalken, Arbeitsbereich rechts, Fußzeile unten. */
    namespace Frame
    {
        constexpr int FOOTER_H = 70;
        constexpr int VIEWPORT_H = HEIGHT - FOOTER_H;         ///< 530
        constexpr int FOOTER_Y = VIEWPORT_H;
        constexpr int MENU_X = 3;
        constexpr int MENU_W = 228;                           ///< Einzug 13 + "Time & time server" in Comfortaa Bold 23 (202) + Rand 13
        constexpr int SECTION_ROW_H = 36;                     ///< Sektionskopf, mit den zwölf Einträgen über die volle Höhe verteilt (2 x 36 + 12 x 44 = 600)
        constexpr int ITEM_ROW_H = 44;                        ///< Menüeintrag, Comfortaa Bold 23 ist 32 px hoch (Aufstrich 25, Unterlänge 7), jeder Menütext in DE und EN bleibt einzeilig
        constexpr int ITEM_ACCENT_W = 5;                      ///< Kategoriestreifen
        constexpr int ITEM_TEXT_X = ITEM_ACCENT_W + 8;        ///< 13
        constexpr int SCROLLBAR_X = MENU_X + MENU_W + 5;      ///< 236
        constexpr int SCROLLBAR_W = 8;
        constexpr int DIVIDER_X = SCROLLBAR_X + SCROLLBAR_W;  ///< 244
        constexpr int WORK_X = DIVIDER_X + 13;                ///< 257
        constexpr int WORK_Y = 6;
        constexpr int WORK_W = WIDTH - WORK_X - 13;           ///< 754, nimmt die übrige Breite auf
        constexpr int WORK_H = VIEWPORT_H - WORK_Y;           ///< 524
        constexpr int WORK_R = 15;
    }

    /** @brief Titelbox oben im Arbeitsbereich. */
    namespace Title
    {
        constexpr int BOX_X = 13;
        constexpr int BOX_Y = 13;
        constexpr int BOX_W = Frame::WORK_W - 2 * BOX_X; ///< 728
        constexpr int BOX_H = 86;
        constexpr int BOX_R = 13;
        constexpr int TEXT_X = 35;                       ///< Titel und Untertitel
        constexpr int TEXT_Y = 23;
        constexpr int SUB_Y = 63;
    }

    /** @brief Inhaltsbereich unter der Titelbox. */
    namespace Content
    {
        constexpr int X = Title::BOX_X;
        constexpr int Y = Title::BOX_Y + Title::BOX_H + 15;  ///< 114
        constexpr int W = Frame::WORK_W - 2 * X;             ///< 728
        constexpr int H = Frame::WORK_H - Y - 13;            ///< 397
    }

    /** @brief WLAN: drei Profilzeilen, Tastenreihe und Netzwerknamenfeld. */
    namespace Wifi
    {
        constexpr int ROW_H = 58;
        constexpr int ROW_GAP = 10;
        constexpr int ROW_ACCENT_INSET = 8;
        constexpr int DOT_X = 28;           ///< Statuspunkt
        constexpr int DOT_R = 8;
        constexpr int TEXT_X = 50;          ///< Name und Status
        constexpr int NAME_Y = 20;          ///< Mitte des Namens
        constexpr int STATUS_DY = 18;       ///< Mitte des Status über der Zeilenunterkante
        constexpr int ACTION_GAP_Y = 8;     ///< Tastenreihe unter den Profilen
        constexpr int ACTION_H = 55;
        constexpr int ACTION_GAP = 13;
        constexpr int HOST_H = 80;          ///< Netzwerknamenfeld
        constexpr int HOST_BOTTOM_GAP = 13;
        constexpr int HOST_PAD_X = 18;
        constexpr int HOST_LINE_GAP = 5;
        constexpr int EDIT_W = 163;         ///< ändern-Knopf
        constexpr int EDIT_H = 55;
    }

    /** @brief Bluetooth: eine Gerätezeile wie ein WLAN-Profil, darunter die Tastenreihe im Abstand der WLAN-Tasten zum letzten Profil und unten das Senderfeld anstelle des Netzwerknamens, alles mit den Maßen aus Wifi. */
    namespace Bluetooth
    {
        constexpr int ACTION_COUNT = 3;                           ///< suchen, test, vergessen
        constexpr int ACTION_SLOTS[ACTION_COUNT] = {0, 2, 3};     ///< Spalten im Raster der vier WLAN-Tasten: jede Taste steht unter ihrem WLAN-Gegenstück (scannen, test, löschen), die Spalte von „passwort“ bleibt frei und trennt die Suche nach neuen Geräten von den Tasten für das gespeicherte
        constexpr int ACTION_Y = Wifi::ROW_H + Wifi::ROW_GAP + Wifi::ACTION_GAP_Y; ///< 76 unter dem Inhaltsanfang, Abstand zur Zeile wie bei WLAN
    }

    /** @brief Umschalter in den Profilzeilen. */
    namespace Toggle
    {
        constexpr int W = 69;
        constexpr int H = 36;
        constexpr int MARGIN = 18;  ///< Abstand zum rechten Zeilenrand
        constexpr int INSET = 3;    ///< Gehäuserand
        constexpr int KNOB_R = 13;
        constexpr int KNOB_GAP = 1; ///< Abstand des Knopfes zum Innenrand
    }

    /** @brief Sprachzeilen. */
    namespace Language
    {
        constexpr int ROW_H = 68;
        constexpr int ROW_GAP = 15;
        constexpr int ROW_R = 13;
        constexpr int TEXT_X = 30;
        constexpr int ACTIVE_RIGHT = 25;
        constexpr int HEADING_H = 40;    ///< Rubriküberschrift „Sprache“ bzw. „Serielle Logs“ auf der Seite Allgemein
        constexpr int SECTION_GAP = 30;  ///< Abstand zwischen den Rubriken, die Trennlinie liegt in der Mitte
    }

    /** @brief Themenseite: Zeilen wie auf der Sprachseite, so hoch, dass links eine Minivorschau im Seitenverhältnis des Displays Platz hat. */
    namespace Theme
    {
        constexpr int ROW_H = 115;                                  ///< Drei Zeilen und zwei Abstände füllen 375 der 397 Inhaltspixel
        constexpr int ROW_GAP = Language::ROW_GAP;                  ///< 15
        constexpr int PREVIEW_X = Language::TEXT_X;                 ///< 30, Einzug wie der Sprachname
        constexpr int PREVIEW_H = ROW_H - 2 * Style::ACCENT_INSET;  ///< 95, oben und unten bündig mit dem Akzentstreifen
        constexpr int PREVIEW_W = 162;                              ///< 1024:600 wie das Display
        constexpr int PREVIEW_R = Style::BUTTON_R;                  ///< 8
        constexpr int TEXT_X = PREVIEW_X + PREVIEW_W + Language::TEXT_X; ///< 222, Name rechts der Vorschau
        constexpr int CLOCK_R = 38;                                 ///< Zifferblatt links in der Vorschau
        constexpr int CARD_INSET = 10;                              ///< Abstand der Fläche rechts in der Vorschau zum Rand
    }

    /** @brief Sicherheitsseite: Schalter der PIN-Sperre oben, darunter PIN-Hinweis, PIN-Punkte und Ziffernfeld. */
    namespace Security
    {
        constexpr int HINT_Y = Toggle::H + 40; ///< Mitte des Hinweises unter dem Schalter der PIN-Sperre, 76
        constexpr int DOTS_Y = HINT_Y + 45;    ///< Mitte der Punkte, 121
        constexpr int DOT_R = 16;
        constexpr int DOT_STEP = 45;           ///< Abstand zweier Punktmitten, die Punkte stehen einzeln
        constexpr int PAD_GAP = 5;   ///< Ziffernfeld
        constexpr int PAD_KEY_H = 34;
        constexpr int PAD_R = 8;
        constexpr int PAD_TEXT_OY = 3;
    }

    /** @brief Zeit: drei Auswahlzeilen, fünf Schrittgeber links, der Knopf zum Setzen rechts daneben, unten die Zeile des Sekundenzeigers. */
    namespace Time
    {
        constexpr int FIELD_H = 63;
        constexpr int FIELD_GAP = 8;
        constexpr int FIELD_PAD_X = 18;
        constexpr int LABEL_Y = 8;
        constexpr int VALUE_Y = 33;
        constexpr int FIELD_COUNT = 3;     ///< Zeitzone, NTP-Server, Intervall
        constexpr int COL_W = 88;
        constexpr int COL_GAP = 8;
        constexpr int STEP_H = 33;         ///< Plus und Minus
        constexpr int VALUE_H = 40;
        constexpr int VALUE_GAP = 3;       ///< Zwischen Knopf und Wert
        constexpr int TOTAL_H = 2 * STEP_H + VALUE_H + 2 * VALUE_GAP; ///< 112
        constexpr int VALUE_OFFSET_Y = 4;  ///< Ziffern optisch mittig
        constexpr int SECOND_Y = Content::H - FIELD_H; ///< 334, Zeile „Sekundenzeiger“ am unteren Rand des Inhalts
        constexpr int STEPPER_Y = (FIELD_COUNT * (FIELD_H + FIELD_GAP) - FIELD_GAP + SECOND_Y - TOTAL_H) / 2; ///< 213, mittig zwischen Auswahlzeilen und Sekundenzeile. Die Schrittgeber stehen linksbündig, „zeit setzen“ rechts daneben
        constexpr int SET_W = 200;
        constexpr int SET_H = 56;
    }

    /** @brief Zeitfenster: sieben Wochentage mal 24 Stunden. */
    namespace Window
    {
        constexpr int DAY_LABEL_W = 35;  ///< Das Stundenraster nimmt die übrige Breite auf
        constexpr int CELL_H = 34;
        constexpr int CHECK = 19;        ///< Kantenlänge der Checkbox
        constexpr int CHECK_LINE = 1;    ///< Rahmen der Kästchen, als Ausnahme 1 Pixel, 2 Pixel wirken zusammen mit dem Haken zu kräftig
        constexpr int HEADER_H = 33;
        constexpr int TOP = 13;          ///< Abstand zum Inhalt
        constexpr int DAY_TEXT_X = 10;
        constexpr int FRAME_R = 8;
        constexpr int INNER_R = 6;
        constexpr int FRAME_INSET = 2;
        constexpr int FRAME_PAD_Y = 4;   ///< Oben und unten Rahmen und Innenrand je FRAME_INSET
        constexpr float TICK_R = 1.0f;   ///< Radius des Hakenstrichs für drawWideLine, der Strich wird rund doppelt so breit. Mit 2 (Strich rund 4 Pixel) füllt der Haken das Kästchen fast
        constexpr int HINT_GAP_Y = 20;
        constexpr int HINT_LINE_H = 24;
        constexpr int HINT_X = 5;
    }

    /** @brief Klang: sechs Zeilen mit Minus, Wert und Plus. */
    namespace Sound
    {
        constexpr int ROW_H = 55;
        constexpr int ROW_GAP = 6;
        constexpr int FIRST_Y = 5;
        constexpr int STEP_W = 73;
        constexpr int VALUE_W = 188;
        constexpr int STEP_GAP = 13;
        constexpr int LABEL_X = 5;
        constexpr int VALUE_OFFSET_Y = 4;
    }

    /** @brief Anzeige: Röhrenkacheln und zwei Wahlzeilen des VU-Meters. */
    namespace Appearance
    {
        constexpr int HINT_H = 27;        ///< Zeilenhöhe von ComfortaaBold20 ohne die tiefere Unterlänge von Zeichen wie ą (Aufstrich 22, Unterlänge 5)
        constexpr int SEC_LINE_DY = 30;   ///< Linie unter der Überschrift
        constexpr int SEC1_Y = 0;
        constexpr int TILE_Y = 36;
        constexpr int TILE_GAP = 18;
        constexpr int TILE_W = (Content::W - 3 * TILE_GAP) / 4; ///< 168, die Kacheln füllen die Inhaltsbreite
        constexpr int TILE_H = 118;
        constexpr int EYE_BOX = 88;      ///< Röhrenvorschau
        constexpr int EYE_Y = 5;
        constexpr float RING = 6.25f;
        constexpr float EM80_HALF_W = 27.5f;
        constexpr float EM80_HALF_H = 36.25f;
        constexpr float EM84_HALF_W = 15.625f;
        constexpr float EM84_HALF_H = 42.5f;
        constexpr int NAME_DY = 16;       ///< Mitte des Namens über der Kachelunterkante
        constexpr int HINT1_Y = 160;
        constexpr int SEC2_Y = 199;
        constexpr int ROW1_Y = 236;
        constexpr int ROW2_Y = 320;
        constexpr int ROW_H = 45;
        constexpr int HINT_DY = 50;       ///< Die letzte Hinweiszeile endet damit genau auf der Unterkante des Inhalts
        constexpr int LABEL_W = 188;
        constexpr int SEG_GAP = 8;
        constexpr int LEVEL_W = 275;      ///< Pegelanzeige
        constexpr int LEVEL_GAP = 10;     ///< Zwischen Beschriftung und Pegel
        constexpr int TEXT_X = 3;         ///< Überschriften und Hinweise
    }

    /** @brief Bildschirmseite: Abschnitte im Raster der Anzeige-Seite, Helligkeit als Zeile wie auf der Klangseite. */
    namespace Screen
    {
        constexpr int ROW1_Y = Appearance::TILE_Y;              ///< Helligkeitszeile, so hoch wie eine Klangzeile
        constexpr int HINT1_Y = ROW1_Y + Sound::ROW_H + 8;      ///< Hinweis unter der Helligkeit
        constexpr int SEC2_Y = Appearance::SEC2_Y;              ///< Abschnitt Ausrichtung
        constexpr int ROW2_Y = Appearance::ROW1_Y;              ///< Wahlzeile normal oder 180 Grad gedreht
        constexpr int HINT2_Y = ROW2_Y + Appearance::HINT_DY;   ///< Hinweis darunter, die Fläche darunter bleibt frei
    }

    /** @brief UKW: eine Senderzeile wie ein WLAN-Profil mit Schalter, darunter Frequenz und Leistung als Klangzeilen (Beschriftung, Minus, Wert, Plus) mit je einem Hinweis, unten das Modulatorfeld anstelle des Netzwerknamens. */
    namespace Ukw
    {
        constexpr int ROW1_Y = Bluetooth::ACTION_Y;                     ///< Frequenzzeile, 76 unter dem Inhaltsanfang wie die Bluetooth-Tasten
        constexpr int HINT1_Y = ROW1_Y + Sound::ROW_H + 8;              ///< 139: Hinweis zur Frequenz
        constexpr int ROW2_Y = HINT1_Y + Appearance::HINT_H + 15;       ///< 181: Leistungszeile
        constexpr int HINT2_Y = ROW2_Y + Sound::ROW_H + 8;              ///< 244: erster Hinweis zur Leistung
        constexpr int HINT3_Y = HINT2_Y + Appearance::HINT_H;           ///< 271: zweiter Hinweis, endet vor dem Modulatorfeld (ab 304)
    }

    /** @brief Info: zwei Spalten mit Kopf und Zeilen, darunter das I2C-Feld mit Platz für zwei Zeilen. */
    namespace Info
    {
        constexpr int COL_GAP = 18;
        constexpr int COL_W = (Content::W - COL_GAP) / 2; ///< 355
        constexpr int HDR_H = 33;
        constexpr int HDR_PAD_X = 13;
        constexpr int ROWS_GAP = 5;        ///< Erste Zeile unter dem Kopf
        constexpr int ROW_H = 29;          ///< Lässt unter ROWS_MAX Zeilen Abstand zu den zwei I2C-Zeilen
        constexpr int ROWS_MAX = 9;        ///< Zeilen der längsten Spalte
        constexpr int ROW_PAD_X = 10;
        constexpr int I2C_LINES = 2;       ///< Höchstzahl der I2C-Zeilen, je mindestens zehn Adressen
        constexpr int I2C_LABEL_GAP = 13;
        constexpr int I2C_BOTTOM_GAP = 13;
        constexpr int I2C_BADGE_Y = -2;    ///< Feld mittig zur ersten I2C-Zeile
        constexpr int SIGNAL_W = 100;
        constexpr int SIGNAL_H = 10;
        constexpr int SIGNAL_R = 3;
        constexpr int SIGNAL_GAP = 8;      ///< Text vor dem Balken
        static_assert(Content::Y + HDR_H + ROWS_GAP + ROWS_MAX * ROW_H <= Frame::WORK_H - I2C_BOTTOM_GAP - I2C_LINES * ROW_H, "Die längste Spalte endet über den I2C-Zeilen");
    }

    /** @brief Fußzeile mit Speichern, Textknöpfen, Klangfeld, Uhr und Haus-Taste. */
    namespace Footer
    {
        constexpr int CY = Frame::FOOTER_Y + Frame::FOOTER_H / 2; ///< 565
        constexpr int BUTTON_Y = Frame::FOOTER_Y + 8;
        constexpr int BUTTON_H = 55;
        constexpr int SAVE_W = 188;
        constexpr int ACTION_MIN_W = 150;              ///< Textknöpfe
        constexpr int ACTION_PAD = 60;                 ///< Zusatzbreite zum Text
        constexpr int ACTION_GAP = 15;
        constexpr int EXIT = 55;                       ///< Haus-Taste
        constexpr int EXIT_CX = WIDTH - EXIT / 2 - 13; ///< 984
        constexpr int CLOCK_W = 140;                   ///< "88:88" in Font7 unskaliert
        constexpr int CLOCK_H = 56;
        constexpr int CLOCK_X = EXIT_CX - EXIT / 2 - 18 - CLOCK_W; ///< 799
        constexpr int CLOCK_Y = Frame::FOOTER_Y + (Frame::FOOTER_H - CLOCK_H) / 2 + 2; ///< 539
        constexpr int CLOCK_GAP = 20;                  ///< Mindestabstand von Textknöpfen und Klangfeld zur Uhr
    }

    /** @brief Klangfeld in der Fußzeile: Hörprobe, leiser, Lautstärke, lauter. */
    namespace SoundFooter
    {
        constexpr int BUTTON = 55;
        constexpr int GAP = 10;
        constexpr int DOT = 4;            ///< Mit Abstand 1 wird die Ziffer 24x34
        constexpr int DOT_100 = 3;        ///< Schmalere Punkte für 100
        constexpr int DOT_SPACE = 1;
        constexpr int CHAR_SPACE = 6;
        constexpr int CHAR_W = 5 * DOT + 4 * DOT_SPACE;            ///< 24
        constexpr int DIGITS_W = 2 * CHAR_W + CHAR_SPACE;          ///< 54
        constexpr int DISP_W = 3 * (5 * DOT_100 + 4 * DOT_SPACE);  ///< 57 für 100
        constexpr int DISP_H = 7 * DOT + 6 * DOT_SPACE;            ///< 34
        constexpr int FRAME_PAD = 10;
        constexpr int FRAME_W = DISP_W + 2 * FRAME_PAD;            ///< 77
        constexpr int BLOCK_W = BUTTON * 3 + FRAME_W + GAP * 3;    ///< 272
        constexpr int BLOCK_RIGHT = Footer::CLOCK_X - Footer::CLOCK_GAP;
        constexpr int PLAY_CX = BLOCK_RIGHT - BLOCK_W + BUTTON / 2;
        constexpr int DOWN_CX = PLAY_CX + BUTTON + GAP;
        constexpr int FRAME_X = DOWN_CX + BUTTON / 2 + GAP;
        constexpr int DISP_X = FRAME_X + FRAME_PAD;
        constexpr int UP_CX = FRAME_X + FRAME_W + GAP + BUTTON / 2;
    }

    /** @brief Auswahlliste für Zeitzone und Intervall, mittig. */
    namespace Picker
    {
        constexpr int W = 575;
        constexpr int H = 500;
        constexpr int X = (WIDTH - W) / 2;  ///< 224
        constexpr int Y = (HEIGHT - H) / 2; ///< 50
        constexpr int BORDER = 3;
        constexpr int R = 15;
        constexpr int INNER_R = 13;
        constexpr int TITLE_Y = 43;       ///< Mitte des Titels
        constexpr int LIST_X = 20;
        constexpr int LIST_Y = 75;
        constexpr int LIST_WIDTH = 535;
        constexpr int LIST_HEIGHT = 335;
        constexpr int ROW_STEP = 48;
        constexpr int ROW_H = 45;
        constexpr int ROW_R = 6;
        constexpr int TEXT_X = 18;
        constexpr int END_GAP = 3;
        constexpr int SELECT_Y = 158;     ///< Abstand des gewählten Eintrags zur Listenoberkante beim Öffnen
        constexpr int DRAG = 6;           ///< Ziehschwelle
        constexpr int CANCEL_X = 188;
        constexpr int CANCEL_Y = 425;
        constexpr int CANCEL_W = 200;
        constexpr int CANCEL_H = 55;
    }

    /** @brief Meldungen, die Innenmaße stehen nativ in SettingsMessageBox. */
    namespace Message
    {
        constexpr int X = 262;
        constexpr int Y = 175;
        constexpr int W = 500;
        constexpr int H = 250;
        constexpr int TALL_H = 275;  ///< Meldungen mit Neustartfrage
        constexpr int WIDE_W = 525;  ///< Werkseinstellungen
        constexpr int WIDE_Y = 163;
    }

    /** @brief Fortschrittsdialog des WLAN-Tests und der Bluetooth-Verbindung, mittig. */
    namespace Progress
    {
        constexpr int W = 500;
        constexpr int H = 250;
        constexpr int BORDER = 2;
        constexpr int R = 5;
        constexpr int MARGIN = 25;
        constexpr int TITLE_Y = 23;
        constexpr int LINE_Y = 60;
        constexpr int LINE_H = 3;
        constexpr int TEXT_Y = 82;
        constexpr int TEXT_LEADING = 4; ///< ComfortaaBold18 ist 24 hoch, Zeilenraster 28
        constexpr int BAR_DY = 82;      ///< Balkenoberkante über der Unterkante
        constexpr int BAR_H = 50;
        constexpr int SEGMENT = 1;
        constexpr int SEGMENT_GAP = 3;
    }

    /** @brief Auswahl der WLAN-Netze und Bluetooth-Geräte mit fünf sichtbaren Zeilen, mittig. */
    namespace Networks
    {
        constexpr int W = 625;
        constexpr int H = 375;
        constexpr int X = (WIDTH - W) / 2;  ///< 199
        constexpr int Y = (HEIGHT - H) / 2; ///< 112
        constexpr int BORDER = 2;
        constexpr int R = 5;
        constexpr int TITLE_X = 13;
        constexpr int TITLE_Y = 32;         ///< Titelmitte
        constexpr int CLOSE = 38;           ///< Schließen-Taste
        constexpr int CLOSE_RIGHT = 50;     ///< Linke Kante vor dem rechten Rand
        constexpr int CLOSE_Y = 13;
        constexpr int LIST_X = 13;
        constexpr int LIST_Y = 63;
        constexpr int LIST_WIDTH = W - 2 * LIST_X; ///< 599
        constexpr int LIST_HEIGHT = 232;
        constexpr int ROW_H = 45;
        constexpr int ROW_TEXT_X = 13;
        constexpr int SIGNAL_RIGHT = 13;
        constexpr int LOCK_RIGHT = 85;     ///< Schlossmitte vor dem rechten Listenrand
        constexpr int LOCK_Y = 20;
        constexpr int SEP_X = 6;            ///< Trennlinie eingerückt
        constexpr int BUTTON_W = 100;
        constexpr int BUTTON_H = 56;
        constexpr int OK_RIGHT = 113;       ///< Linke Kante vor dem rechten Rand
        constexpr int SCAN_RIGHT = 225;
        constexpr int BUTTON_DY = 69;       ///< Oberkante über der Unterkante
        constexpr int SCROLL_RIGHT = 23;
        constexpr int SCROLL_W = 10;
        constexpr int SCROLL_MIN_H = 25;
        constexpr int SCROLL_R = 4;
        constexpr int DRAG = 6;             ///< Ziehschwelle
    }

    /** @brief Bildschirmtastatur, mittig. */
    namespace Keyboard
    {
        constexpr int W = 963;
        constexpr int KEY_H = 56;
        constexpr int KEY_GAP = 5;
        constexpr int R = 5;              ///< Rahmen, Eingabefeld und Tasten
        constexpr int BORDER = 2;
        constexpr int PADDING = 13;
        constexpr int LABEL_H = 50;
        constexpr int INPUT_H = 45;
        constexpr int INPUT_MARGIN = 10;
        constexpr int TITLE_Y = 32;       ///< Titelmitte
        constexpr int CLOSE = 38;         ///< Schließen-Taste
        constexpr int CLOSE_RIGHT = 50;
        constexpr int CLOSE_Y = 13;
        constexpr int TEXT_X = 10;        ///< Texteinzug im Eingabefeld
        constexpr int HIDDEN_DY = 5;      ///< Sternchen tiefer gesetzt
        constexpr int CURSOR_INSET = 8;
        constexpr int CURSOR_W = 1;
        constexpr int LABEL_OFFSET = 19;  ///< Einzug links oder rechts ausgerichteter Tastentexte
    }
}
#endif
