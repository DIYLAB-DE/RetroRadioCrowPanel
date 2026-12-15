# Änderungen

[RetroRadioCrowPanel](../README.md) > [Dokumentation](../README.md#dokumentation) > Änderungen

Hier steht, was sich von Version zu Version ändert, die neueste Version steht oben. Jede Version erscheint als [Release auf GitHub](https://github.com/DIYLAB-DE/RetroRadioCrowPanel/releases) mit eigener Nummer. Die Nummer zeigt das CrowPanel unter Einstellungen -> Info & Neustart und die Weboberfläche im Abschnitt System. Sie ändert sich nur mit einem neuen Release, auch wenn Du die Firmware selbst baust.

## v26.12.15 vom 15.12.2026

Die vierte Version von RetroRadioCrowPanel, [v26.12.15 auf GitHub](https://github.com/DIYLAB-DE/RetroRadioCrowPanel/releases/tag/v26.12.15). Einstellungen und Sender bleiben beim Update erhalten.

### Neu

- **Zufallswiedergabe:** Der SD-Player hat eine Taste für die Zufallswiedergabe, das Symbol mit den zwei gekreuzten Pfeilen links neben dem Ordnersymbol. Eingeschaltet sucht er sich auf der ganzen Karte zufällig einen Titel, hängt ihn unten an die Titelliste und spielt ihn. Während ein Titel läuft, liegt der nächste schon bereit. Titel, die sich nicht abspielen lassen, überspringt er. Eingeschaltet leuchtet das Symbol im Thema Retro orange, siehe [Zufallswiedergabe](Radio-und-Musik.md#zufallswiedergabe).
- **WAV-Dateien:** Der SD-Player spielt jetzt auch WAV-Dateien, auch mit 24 Bit und hoher Abtastrate, wie gängige Programme sie schreiben. Die Dateiauswahl zeigt sie an, die Typspalte und das Formatkästchen im SD-Player zeigen WAV in eigener Farbe, im Thema Retro in Koralle, in Individuell in Rot und in E-Paper grau. Die Bitrate einer WAV-Datei steht ungerundet daneben, bei CD-Qualität also 1411 kbps.
- **Kyrillische Schrift:** Sendernamen und Titel in kyrillischer Schrift, etwa von ukrainischen, russischen und bulgarischen Sendern, erscheinen jetzt lesbar statt als Kästchen. Das gilt im Radio für Infozeile, Senderskala und Favoriten, im SD-Player für Dateiauswahl, Titelliste, Kassettenetikett, Coverfeld, das Feld unter dem Cover und die Infozeile. Enthalten ist das kyrillische Grundalphabet, wie es etwa Ukrainisch, Russisch, Weißrussisch, Bulgarisch und Serbisch verwenden.

### Geändert

- **Audio-Bibliothek:** RetroRadioCrowPanel verwendet jetzt die Audio-Bibliothek [audio-lite](https://github.com/DIYLAB-DE/audio-lite) in Version 0.5.0. Musik von der SD-Karte mit 88,2 und 96 kHz gibt das CrowPanel mit ihrer eigenen Abtastrate aus, in richtiger Tonhöhe. Der Tonausgang bekommt einen gleichmäßigen Takt. Dateien von der SD-Karte werden im Voraus gelesen, damit auch Dateien mit hoher Abtastrate ohne Stocken spielen. Wird ein pausierter Titel gestoppt oder gewechselt, schließt das CrowPanel die Datei jetzt sauber.

### Behoben

- **Goniometer:** Das gestrichelte Achsenkreuz, die Beschriftungen „M“ und „0“ und die Nullmarke unter der Anzeige liegen jetzt genau in der Mitte. Bisher lagen sie etwas daneben, ein Monosignal lief deshalb neben der senkrechten Achse statt auf ihr.
- **SD-Player und Radio:** Im SD-Player stehen die beiden Zeilen mit den Titelinformationen unter dem Cover jetzt mittig, bisher saßen sie zu tief. Auch die Schrift in den Kästchen für Format und Bitrate und im Audioformat links in der Infozeile des Radios sitzt jetzt mittig, bisher etwas zu hoch.
- **Anfangsbuchstaben im Coverfeld:** Hat ein Titel im SD-Player kein Cover, stehen oben links im Coverfeld die Anfangsbuchstaben seines Namens. Bei kyrillischen Namen stand dort ein rotes „?“, „Dvořák - Largo“ ergab „DKL“ und „Ärger im Paradies“ „RIP“. Jetzt entfallen die Anfangsbuchstaben bei Namen mit kyrillischen oder anderen nicht darstellbaren Anfangsbuchstaben, das Feld zeigt dann Note und Titel. Ä, Ö und Ü zählen als A, O und U, „Ärger im Paradies“ ergibt „AIP“, „Dvořák - Largo“ „DL“.

### Bekannt und offen

- **Platinenstand V2.0:** Der Hersteller führt seit November 2026 einen Platinenstand V2.0 mit ESP32-P4 Revision 3.2 und anderem Tonweg. RetroRadioCrowPanel unterstützt ihn noch nicht. Web-Flasher und Upload erkennen solche Geräte am Chip und schreiben nichts auf sie.
- Die Änderungen dieser Version sind am CrowPanel mit 9 Zoll geprüft, mit 7 und 10,1 Zoll nicht eigens.
- Mit der neuen Audio-Bibliothek sind MP3-, OGG- und M4A-Dateien von der SD-Karte am Gerät nicht eigens geprüft, ebenso die Meldung **Keine Titel** der Zufallswiedergabe bei einer Karte ohne Musik.
- WAV-Dateien mit Gleitkommawerten, wie sie manche Aufnahme- und Schnittprogramme schreiben, spielt der SD-Player nicht.
- Ein WLAN-Name in kyrillischer Schrift erscheint im Hauptmenü noch als Kästchen.
- Am Gerät nicht eigens geprüft sind aus v26.12.3 das Umbenennen über FTP, **Zeit setzen** mit angeschlossener DS1307, die weiche Bewegung des Lautstärkeknopfs im SD-Player und der Ablauf des Sleep-Timers mit der neuen Anzeige, aus v26.11.27 das erweiterte Zurücksetzen.
- Die Sperre für Android-Tablets im Web-Flasher ist an keinem echten Tablet geprüft. In der Desktopansicht gibt sich ein Android-Browser als Rechner aus, die Seite erkennt ihn dann nicht.
- Der Betrieb an einem Router mit Wi-Fi 6 ist am CrowPanel nicht geprüft.
- Der Betrieb mit Akku ist nicht geprüft, eine Ladeanzeige gibt es nicht.
- Die Erstinstallation mit VS Code und PlatformIO wurde unter Linux geprüft. Unter Windows ist der Upload vorbereitet, aber noch nicht an einem Gerät durchgelaufen, unter macOS ebenso.
- Der Bluetooth-Sender mit UKW-Modulator und optischem Ausgang ist geplant, aber noch nicht Teil dieser Version.

## v26.12.3 vom 03.12.2026

Die dritte Version von RetroRadioCrowPanel, [v26.12.3 auf GitHub](https://github.com/DIYLAB-DE/RetroRadioCrowPanel/releases/tag/v26.12.3). Einstellungen und eine eigene Senderliste bleiben beim Update erhalten.

### Neu

- **Web-Flasher:** Hilfe für Chrome aus Flatpak unter Linux. Diesem Chrome fehlt ein Leserecht, deshalb zeigt es keinen Anschluss an, obwohl das CrowPanel richtig angeschlossen ist. Die Abhilfe steht auf der Seite, in der [Fehlerhilfe](Fehlerhilfe.md) und in der [Ersteinrichtung](RetroRadioCrowPanel-Ersteinrichtung.md#chrome-aus-flatpak-zeigt-keinen-anschluss).

### Geändert

- **Sleep-Timer:** Läuft der Sleep-Timer, zeigt die Digitaluhr in Radio und SD-Player rechts daneben einen Balken und darunter die Restzeit in Minuten und Sekunden, mit deutlich größeren Ziffern als bisher. Der Balken ist nach der Auswahl der Zeit voll und wird bis zum Ablauf kürzer. Bisher standen dort ein Ring und zwei kleine Zahlen in den Ecken. Mit dem Goniometer zeigt die Analoguhr die Restzeit weiter als Kreissegment, siehe [Favoriten und Sleep-Timer](Radio-und-Musik.md#favoriten-und-sleep-timer).
- **Lautstärkeknopf:** Ändert sich die Lautstärke, ohne dass ein Finger am Lautstärkeknopf liegt, etwa über die Weboberfläche, läuft die Markierung des Knopfs in Radio und SD-Player weich zur neuen Stellung. Bisher sprang sie mit jeder Stufe um ein Zehntel des Kreises. Die Lautstärke selbst gilt weiter sofort. Nach großen Sprüngen und beim Stummschalten steht die Markierung wie bisher gleich am Ziel.
- **Senderliste:** Die mitgelieferte Senderliste ist aktualisiert. JazzRadio 106.8 und Flux 90s sind wieder erreichbar, auf dem Platz Flux BoomFM spielt BoomFM Classics. Flux 2000er und Indie Disco ersetzen Rasta Radio und Berlin Bohème, die es bei FluxFM nicht mehr gibt. Hast Du die Senderliste schon einmal geändert oder zurückgesetzt, bleibt sie beim Update unverändert. Die neue bekommst Du dann mit **Reset** bei der Senderliste in der Weboberfläche. Das überschreibt Deine eigene Liste, sichere sie vorher, siehe [Sender sichern und wiederherstellen](Weboberfläche.md#sender-sichern-und-wiederherstellen). Einzelne Adressen kannst Du dort auch über **Bearbeiten** von Hand eintragen. Sonst gilt die neue Liste sofort. Elf Sender sind darin um einen Platz nach hinten gerückt, auf dem zuletzt gewählten Platz kann deshalb ein anderer Sender stehen.
- **Info & Neustart:** Die Seite zeigt unter **I2C** bis zu 20 Geräte in zwei Zeilen. Dafür ist die Zeile **FTP** entfallen. Ob FTP eingeschaltet ist, zeigt weiter die Weboberfläche.
- **Weboberfläche:** Die Buttons unter **Thema & Farben** stehen jetzt mittig.

### Behoben

- **Web-Flasher:** Auch Android-Tablets, die sich nicht als Mobilgerät melden, sind jetzt gesperrt. Nach der Installation sagt die Seite, dass bei ausgeschalteter PIN-Sperre gleich das Hauptmenü erscheint. Der Fortschrittsbalken hat einen Namen für Vorleseprogramme.
- **Zeit setzen:** Ohne die optionale Uhr DS1307 meldete **Zeit setzen** am Gerät und in der Weboberfläche immer einen Fehler, obwohl die Zeit übernommen war. Jetzt erscheint die Bestätigung. Die Weboberfläche nimmt außerdem eine Uhrzeit mit Sekunde 0 an, bisher meldete sie dabei „Ungültige Eingabe.“.
- **Bildschirmtastatur:** Auf Deutsch fehlte das Anführungszeichen, auf Englisch fehlten die Zeichen `/`, `?`, `#`, `|`, `<` und `>`. WLAN-Passwörter mit diesen Zeichen lassen sich jetzt am Gerät eingeben.
- **PIN-Sperre ausschalten:** Wer am Gerät das Ausschalten der PIN-Sperre begonnen und die Einstellungen dann verlassen hatte, fand beim Zurückkehren den Hinweis und die schon getippten Ziffern noch vor. Jetzt endet eine angefangene Eingabe mit dem Verlassen der Einstellungen. In der Weboberfläche scheiterten nach dem Ausschalten der PIN-Sperre **Speichern & neu starten** und **Werkseinstellungen**, bis die Seite neu geladen wurde. Jetzt geht beides sofort.
- **Listen:** Ein Tipp knapp neben die sichtbaren Zeilen wählt in der WLAN-Liste und im Dateidialog des SD-Players nichts mehr aus.
- **Goniometer:** Nach Stummschalten, Stopp oder Senderwechsel konnte ein roter Rest im rechten äußeren Pegelquadrat stehen bleiben.
- **Umbenennen auf der SD-Karte:** Ein Ordner lässt sich nicht mehr in sich selbst verschieben, auch nicht mit anderer Groß- und Kleinschreibung. Das gilt für den Dateimanager und FTP.
- **Weboberfläche, Sender:** Die Pfeile für den vorigen und nächsten Sender überspringen jetzt leere Senderplätze.
- **Weboberfläche, Netzwerkname:** Ein leerer Netzwerkname zeigt beim Speichern den Hinweis, welche Zeichen erlaubt sind, statt „Ungültige Eingabe.“.
- **Weboberfläche, Fußzeile:** Der Link führt jetzt zum Projekt RetroRadioCrowPanel auf GitHub, und der Knopf nach oben verdeckt ihn am Seitenende nicht mehr.

### Bekannt und offen

- **Platinenstand V2.0:** Der Hersteller führt seit November 2026 einen Platinenstand V2.0 mit ESP32-P4 Revision 3.2 und anderem Tonweg. RetroRadioCrowPanel unterstützt ihn noch nicht. Web-Flasher und Upload erkennen solche Geräte am Chip und schreiben nichts auf sie.
- Die Änderungen dieser Version sind am CrowPanel mit 7 Zoll geprüft, mit 9 und 10,1 Zoll nicht eigens.
- Am Gerät nicht eigens geprüft sind das Umbenennen über FTP, **Zeit setzen** mit angeschlossener DS1307, die weiche Bewegung des Lautstärkeknopfs im SD-Player und der Ablauf des Sleep-Timers mit der neuen Anzeige.
- Die Sperre für Android-Tablets im Web-Flasher ist an keinem echten Tablet geprüft. In der Desktopansicht gibt sich ein Android-Browser als Rechner aus, die Seite erkennt ihn dann nicht.
- Das mit v26.11.27 erweiterte Zurücksetzen ist am Gerät noch nicht geprüft.
- Der Betrieb an einem Router mit Wi-Fi 6 ist am CrowPanel nicht geprüft.
- Der Betrieb mit Akku ist nicht geprüft, eine Ladeanzeige gibt es nicht.
- Die Erstinstallation mit VS Code und PlatformIO wurde unter Linux geprüft. Unter Windows ist der Upload vorbereitet, aber noch nicht an einem Gerät durchgelaufen, unter macOS ebenso.
- Der Bluetooth-Sender mit UKW-Modulator und optischem Ausgang ist geplant, aber noch nicht Teil dieser Version.

## v26.11.27 vom 27.11.2026

Die zweite Version von RetroRadioCrowPanel, [v26.11.27 auf GitHub](https://github.com/DIYLAB-DE/RetroRadioCrowPanel/releases/tag/v26.11.27). Einstellungen und Sender bleiben beim Update erhalten.

### Neu

- **Web-Flasher:** Die fertige Firmware lässt sich unter [diylab-de.github.io/RetroRadioCrowPanel](https://diylab-de.github.io/RetroRadioCrowPanel/) direkt aus Chrome, Edge, Opera oder Firefox ab Version 160 aufspielen, zur Erstinstallation und für Updates, siehe [Schnellweg: der Web-Flasher](RetroRadioCrowPanel-Ersteinrichtung.md#schnellweg-der-web-flasher). Die Quelle der Seite liegt unter `webflasher/`. Andere Browser, Smartphones und Tablets sperrt die Seite.
- **Serielles Log, WLAN:** Nach jeder WLAN-Verbindung nennt die Zeile `WLAN_FUNK` den Energiesparmodus und den ausgehandelten Funkstandard (`HT20` und `HT40` sind Wi-Fi 4, `HE20` ist Wi-Fi 6). Das hilft bei der Fehlersuche im WLAN. Die Ausgabe schaltest Du in den Einstellungen unter Serielle Logs ein.
- **Serielles Log, Radio:** Das Log nennt die Meldungen `slow stream` und `Stream lost`, wenn ein Sender zu langsam liefert oder die Verbindung abreißt.

### Geändert

- **Haus-Taste:** Ein kurzer Tipp auf das Haus unten rechts beendet in Radio und SD-Player die Wiedergabe sofort und führt direkt ins Hauptmenü. Den Sleep-Timer öffnest Du, indem Du das Haus mindestens 0,8 Sekunden gedrückt hältst, siehe [Favoriten und Sleep-Timer](Radio-und-Musik.md#favoriten-und-sleep-timer).
- **Lautstärke nach dem Neustart:** Die gesicherte Lautstärke gilt nach einem Neustart auch ohne die optionale Uhr DS1307. Bisher begann ein CrowPanel ohne Uhr jeden Start mit höchstens Lautstärke 10.
- **Zurücksetzen:** **zurücksetzen** am Gerät und **Werkseinstellungen** in der Weboberfläche löschen jetzt auch die gesicherten Radiowerte (Lautstärke, Klangregler, Senderwahl und Visualisierung), die eigenen Farben des Themas Individuell und das FTP-Passwort. Die Senderliste bleibt erhalten.
- **WLAN-Profile speichern:** Nach dem Speichern eines WLAN-Profils bietet das CrowPanel nur noch dann einen Neustart an, wenn schon eine WLAN-Verbindung besteht. Ohne Verbindung verbindet es sofort und meldet nur das Speichern.
- **WLAN-Energiesparmodus:** Das CrowPanel schaltet den Energiesparmodus seines WLAN-Chips ab. An Routern mit Wi-Fi 6 im 2,4-GHz-Band kann der Ton im Radio mit Energiesparmodus immer wieder für einige Sekunden aussetzen. An Deinem Router musst Du nichts ändern.
- **Audio-Bibliothek:** RetroRadioCrowPanel verwendet jetzt die eigenständige Bibliothek [audio-lite](https://github.com/DIYLAB-DE/audio-lite) in Version 0.2.0 statt einer Kopie im Projekt. PlatformIO lädt sie beim ersten Build von selbst, wie M5GFX. Am Build ändert sich für Dich nichts, der Ordner `lib/audio-lite` entfällt. Laut ihren Release-Notes kommen Korrekturen beim Spulen in FLAC-Dateien und beim Einlesen von M4A-Dateien hinzu.
- **Einstellungen:** Die Trennlinien unter dem letzten Menüeintrag und unter der Zeile I2C auf der Seite Info & Neustart entfallen, sie trennten nichts.
- **Netzteil:** Die Anleitungen empfehlen ein Netzteil nur noch, wenn der Rechner zu wenig Strom liefert oder das Radio ohne Rechner laufen soll. Alle geprüften Geräte liefen auch am USB-Anschluss eines Rechners.

### Behoben

- **Neustart:** Nach einem Neustart über die Weboberfläche oder am Gerät kam das CrowPanel in seltenen Fällen nicht mehr ins WLAN, fand die SD-Karte nicht und startete rund alle 20 Sekunden von selbst neu. Ursache war die Reihenfolge, in der der Software-Neustart die Bausteine des Prozessors zurücksetzt. Sie ist berichtigt.
- **WLAN-Profil:** Ein WLAN-Profil, das Du in den Einstellungen wieder einschaltest, verbindet jetzt sofort. Bisher brauchte es dafür einen Neustart, wenn vorher kein Profil eingeschaltet war.
- **Weboberfläche nach einem Neustart:** Nach **Speichern & neu starten**, **Neu starten** oder dem Speichern eines Themas zeigte der Browser manchmal eine Fehlerseite, weil die Weboberfläche zu früh neu lud. Sie wartet jetzt, bis das CrowPanel wieder antwortet. Die Meldung „Zugriff verweigert“ direkt nach dem Start tritt nicht mehr auf.
- **FTP:** Nach einer Übertragung von mehr als fünf Minuten trennte das CrowPanel die Verbindung beim nächsten Befehl. Die Verbindung bleibt jetzt bestehen.

### Bekannt und offen

- **Platinenstand V2.0:** Der Hersteller führt seit November 2026 einen Platinenstand V2.0 mit ESP32-P4 Revision 3.2 und anderem Tonweg. RetroRadioCrowPanel unterstützt ihn noch nicht. Web-Flasher und Upload erkennen solche Geräte am Chip und schreiben nichts auf sie.
- Das erweiterte Zurücksetzen ist am Gerät noch nicht geprüft.
- Der Betrieb an einem Router mit Wi-Fi 6 ist am CrowPanel nicht geprüft.
- Der Betrieb mit Akku ist nicht geprüft, eine Ladeanzeige gibt es nicht.
- Die Erstinstallation mit VS Code und PlatformIO wurde unter Linux geprüft. Unter Windows ist der Upload vorbereitet, aber noch nicht an einem Gerät durchgelaufen, unter macOS ebenso.
- Der Bluetooth-Sender mit UKW-Modulator und optischem Ausgang ist geplant, aber noch nicht Teil dieser Version.

## v26.11.14 vom 14.11.2026

Die erste öffentliche Version von RetroRadioCrowPanel, [v26.11.14 auf GitHub](https://github.com/DIYLAB-DE/RetroRadioCrowPanel/releases/tag/v26.11.14). Sie ist als Vorabversion gekennzeichnet, weil sie bisher nur an je einem Gerät jeder Größe geprüft ist.

### Umfang

- **Eine Firmware für drei Displays:** CrowPanel Advanced ESP32-P4 mit 7, 9 und 10,1 Zoll, alle mit 1024 x 600 Pixeln. Die Oberfläche ist ohne Skalierung nativ für diese Auflösung gezeichnet, Maße und Schriften sind aus dem Original-RetroRadio abgeleitet.
- **Hauptmenü:** große runde Uhr mit Datum und WLAN-Anzeige, daneben die Symbole für Radio, SD-Player und Einstellungen. Der Sekundenzeiger schleicht gleichmäßig oder springt in Sekundenschritten. Ein Sperrbildschirm mit PIN schützt das Gerät.
- **Radio:** Internetradio mit 70 Senderplätzen auf einer nachgebildeten Analogskala, Favoriten, vier magischen Augen, Lautstärke, Balance, Klangregler für Tiefen, Mitten und Höhen und Sleep-Timer. Wie im Original stellt ein ruhiger Druck von etwa 0,8 Sekunden auf den Knopf eines Reglers nur diesen auf null. Im Stand zeigt das magische Auge die Stärke des WLAN-Empfangs.
- **Visualisierungen:** acht Ansichten in Radio und SD-Player mit je zwei Fassungen, analoge und digitale VU-Meter, Spektrum, mittiges Spektrum, Wasserfall, Wellenform, Goniometer und Nordlicht.
- **SD-Player:** Musik von der microSD-Karte mit acht animierten Kassetten, Cover, Ordnerauswahl, Playlist und Wiederholung von Titel oder Liste.
- **Einstellungen:** WLAN, Zeit, Zeitfenster, Sprache, PIN-Sperre, Klang, Anzeige, Thema, Bildschirm und Geräteinformationen. Die Seiten Bluetooth und UKW sind für den geplanten Bluetooth-Sender vorbereitet.
- **Deutsch und Englisch:** Gerät und Weboberfläche lassen sich unter Einstellungen -> Allgemein auf Englisch umstellen.
- **Themen:** Retro mit den Farben des Originals, E-Paper in hellen Papiertönen und Individuell mit eigenen Farben aus der Weboberfläche.
- **Bildlage:** Bild und Bedienung lassen sich unter Einstellungen -> Bildschirm um 180° drehen, je nachdem, auf welcher Seite die Kabel stecken.
- **Weboberfläche:** Fernbedienung, Senderpflege mit Sortieren, Sichern und Laden der Senderliste, Systemeinstellungen, Farben, Dateimanager und Bildschirmaufnahme im Browser. Für größere Dateien gibt es einen FTP-Zugang zur SD-Karte.
- **Stereo:** Die beiden Lautsprecher spielen links und rechts getrennt, nach der Aufschrift an ihren Buchsen. Balance und Basisbreite wirken hörbar.
- **Uhr DS1307:** optional am Stecker I2C. Mit ihr steht die Uhrzeit sofort nach dem Einschalten bereit, und Sender, Lautstärke und Klang liegen wie im Original-RetroRadio in ihrem Speicher. Ohne sie kommt die Zeit aus dem Netz.
- **Geprüfter Upload:** Er schreibt nur über den USB-Seriell-Wandler an der Buchse UART0, prüft vor dem Schreiben die Chiprevision des ESP32-P4 und erhält Sender und Einstellungen. Die Firmware des WLAN-Chips bleibt unverändert.

### Abweichungen vom Original-RetroRadio

- Der Sekundenzeiger der Uhr im Hauptmenü schleicht ab Werk gleichmäßig. Die Sekundenschritte des Originals lassen sich unter Einstellungen -> Zeit & Zeitserver wählen.
- Die Tasten Zurücksetzen im Radio sowie Dateiauswahl, Liste leeren und Zurücksetzen im SD-Player zeigen Symbole statt Text.
- Das magische Auge EM34 steht senkrecht mit dem breiten Schatten oben, wie die Röhre in Radios meist eingebaut war.
- Meldungen in der Statuszeile des SD-Players stehen mittig zwischen zwei Strichen, etwa „- keine Wiedergabe -“.
- Rahmen und Trennlinien sind 2 Pixel breit, passend zu den größeren Tasten und Schriften.
- Die Haus-Taste unten rechts ersetzt die Ein/Aus-Taste des Originals.

### Bekannt und offen

- Der Betrieb mit Akku ist nicht geprüft, eine Ladeanzeige gibt es nicht.
- Ein CrowPanel mit ESP32-P4 ab Revision 3.0 ist nicht bekannt. Die Umgebung `crowpanel_p4v3` baut, ist aber nicht am Gerät geprüft.
- Die Erstinstallation wurde unter Linux geprüft. Unter Windows ist der Upload vorbereitet, aber noch nicht an einem Gerät durchgelaufen, unter macOS ebenso.
- Der Bluetooth-Sender mit UKW-Modulator und optischem Ausgang ist geplant, aber noch nicht Teil dieser Version.

[RetroRadioCrowPanel](../README.md) > [Dokumentation](../README.md#dokumentation) > Änderungen
