#ifndef WIFI_LIST_H
#define WIFI_LIST_H
#include <cstddef>
#include <cstdint>

/** @brief Datentypen der WLAN- und Bluetooth-Suche, gemeinsam für Dienste und Auswahlliste. */
struct WifiList
{
    static constexpr size_t MaxNetworks = 24; ///< Höchstzahl der Einträge eines Suchergebnisses

    /** @brief Ein gefundenes Netz oder Bluetooth-Gerät. */
    struct Network
    {
        char ssid[33] = {};    ///< Name, höchstens 32 Bytes
        int16_t rssi = 0;      ///< Empfangsstärke in dBm
        bool encrypted = true; ///< Verschlüsseltes Netz
    };
    /** @brief Zustand der Suche. */
    enum class State : uint8_t
    {
        Scanning, ///< Suche läuft
        Ready,    ///< Ergebnis liegt vor
        Failed    ///< Suche fehlgeschlagen
    };
    /** @brief Ergebnis einer Bedienung. */
    enum class Action : uint8_t
    {
        None,     ///< Nichts zu tun
        Selected, ///< Eintrag gewählt, siehe Result::index
        Cancel,   ///< Abbruch
        Rescan,   ///< Neue Suche gewünscht
        Manual    ///< Manuelle Eingabe gewünscht
    };

    /** @brief Rückgabe einer Berührung der Auswahlliste. */
    struct Result
    {
        Action action = Action::None; ///< Gewünschte Aktion
        int index = -1;               ///< Index des gewählten Eintrags bei Selected, sonst -1
    };
};
#endif
