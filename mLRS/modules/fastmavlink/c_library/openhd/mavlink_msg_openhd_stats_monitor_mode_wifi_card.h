//------------------------------
// The fastMavlink library
// (c) OlliW, OlliW42, www.olliw.eu
//------------------------------

#pragma once
#ifndef FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_H
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_H


//----------------------------------------
//-- Message OPENHD_STATS_MONITOR_MODE_WIFI_CARD
//----------------------------------------

// fields are ordered, as they appear on the wire
FASTMAVLINK_PACK(
typedef struct _fmav_openhd_stats_monitor_mode_wifi_card_t {
    uint32_t count_p_received;
    uint32_t count_p_injected;
    int32_t dummy2;
    int16_t tx_power_current;
    int16_t tx_power_armed;
    int16_t tx_power_disarmed;
    int16_t dummy1;
    uint8_t card_index;
    uint8_t card_type;
    uint8_t tx_active;
    int8_t rx_rssi;
    int8_t rx_rssi_1;
    int8_t rx_rssi_2;
    int8_t rx_noise_adapter;
    int8_t rx_noise_antenna1;
    int8_t rx_noise_antenna2;
    int8_t rx_signal_quality_adapter;
    int8_t rx_signal_quality_antenna1;
    int8_t rx_signal_quality_antenna2;
    int8_t curr_rx_packet_loss_perc;
    uint8_t curr_status;
    int8_t dummy0;
}) fmav_openhd_stats_monitor_mode_wifi_card_t;


#define FASTMAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_CARD  1212

#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_PAYLOAD_LEN_MAX  35
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_CRCEXTRA  52

#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FLAGS  0
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_TARGET_SYSTEM_OFS  0
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_TARGET_COMPONENT_OFS  0

#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FRAME_LEN_MAX  60



#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_COUNT_P_RECEIVED_OFS  0
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_COUNT_P_INJECTED_OFS  4
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_DUMMY2_OFS  8
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_TX_POWER_CURRENT_OFS  12
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_TX_POWER_ARMED_OFS  14
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_TX_POWER_DISARMED_OFS  16
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_DUMMY1_OFS  18
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_CARD_INDEX_OFS  20
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_CARD_TYPE_OFS  21
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_TX_ACTIVE_OFS  22
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_RX_RSSI_OFS  23
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_RX_RSSI_1_OFS  24
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_RX_RSSI_2_OFS  25
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_RX_NOISE_ADAPTER_OFS  26
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_RX_NOISE_ANTENNA1_OFS  27
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_RX_NOISE_ANTENNA2_OFS  28
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_RX_SIGNAL_QUALITY_ADAPTER_OFS  29
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_RX_SIGNAL_QUALITY_ANTENNA1_OFS  30
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_RX_SIGNAL_QUALITY_ANTENNA2_OFS  31
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_CURR_RX_PACKET_LOSS_PERC_OFS  32
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_CURR_STATUS_OFS  33
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_FIELD_DUMMY0_OFS  34


//----------------------------------------
//-- Message OPENHD_STATS_MONITOR_MODE_WIFI_CARD pack,encode routines, for sending
//----------------------------------------

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_monitor_mode_wifi_card_pack(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    uint8_t card_index, uint8_t card_type, uint8_t tx_active, int8_t rx_rssi, int8_t rx_rssi_1, int8_t rx_rssi_2, int8_t rx_noise_adapter, int8_t rx_noise_antenna1, int8_t rx_noise_antenna2, int8_t rx_signal_quality_adapter, int8_t rx_signal_quality_antenna1, int8_t rx_signal_quality_antenna2, int16_t tx_power_current, int16_t tx_power_armed, int16_t tx_power_disarmed, uint32_t count_p_received, uint32_t count_p_injected, int8_t curr_rx_packet_loss_perc, uint8_t curr_status, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_stats_monitor_mode_wifi_card_t* _payload = (fmav_openhd_stats_monitor_mode_wifi_card_t*)_msg->payload;

    _payload->count_p_received = count_p_received;
    _payload->count_p_injected = count_p_injected;
    _payload->dummy2 = dummy2;
    _payload->tx_power_current = tx_power_current;
    _payload->tx_power_armed = tx_power_armed;
    _payload->tx_power_disarmed = tx_power_disarmed;
    _payload->dummy1 = dummy1;
    _payload->card_index = card_index;
    _payload->card_type = card_type;
    _payload->tx_active = tx_active;
    _payload->rx_rssi = rx_rssi;
    _payload->rx_rssi_1 = rx_rssi_1;
    _payload->rx_rssi_2 = rx_rssi_2;
    _payload->rx_noise_adapter = rx_noise_adapter;
    _payload->rx_noise_antenna1 = rx_noise_antenna1;
    _payload->rx_noise_antenna2 = rx_noise_antenna2;
    _payload->rx_signal_quality_adapter = rx_signal_quality_adapter;
    _payload->rx_signal_quality_antenna1 = rx_signal_quality_antenna1;
    _payload->rx_signal_quality_antenna2 = rx_signal_quality_antenna2;
    _payload->curr_rx_packet_loss_perc = curr_rx_packet_loss_perc;
    _payload->curr_status = curr_status;
    _payload->dummy0 = dummy0;


    _msg->sysid = sysid;
    _msg->compid = compid;
    _msg->msgid = FASTMAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_CARD;
    _msg->target_sysid = 0;
    _msg->target_compid = 0;
    _msg->crc_extra = FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_CRCEXTRA;
    _msg->payload_max_len = FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_PAYLOAD_LEN_MAX;

    return fmav_finalize_msg(_msg, _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_monitor_mode_wifi_card_encode(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_stats_monitor_mode_wifi_card_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_stats_monitor_mode_wifi_card_pack(
        _msg, sysid, compid,
        _payload->card_index, _payload->card_type, _payload->tx_active, _payload->rx_rssi, _payload->rx_rssi_1, _payload->rx_rssi_2, _payload->rx_noise_adapter, _payload->rx_noise_antenna1, _payload->rx_noise_antenna2, _payload->rx_signal_quality_adapter, _payload->rx_signal_quality_antenna1, _payload->rx_signal_quality_antenna2, _payload->tx_power_current, _payload->tx_power_armed, _payload->tx_power_disarmed, _payload->count_p_received, _payload->count_p_injected, _payload->curr_rx_packet_loss_perc, _payload->curr_status, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_monitor_mode_wifi_card_pack_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    uint8_t card_index, uint8_t card_type, uint8_t tx_active, int8_t rx_rssi, int8_t rx_rssi_1, int8_t rx_rssi_2, int8_t rx_noise_adapter, int8_t rx_noise_antenna1, int8_t rx_noise_antenna2, int8_t rx_signal_quality_adapter, int8_t rx_signal_quality_antenna1, int8_t rx_signal_quality_antenna2, int16_t tx_power_current, int16_t tx_power_armed, int16_t tx_power_disarmed, uint32_t count_p_received, uint32_t count_p_injected, int8_t curr_rx_packet_loss_perc, uint8_t curr_status, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_stats_monitor_mode_wifi_card_t* _payload = (fmav_openhd_stats_monitor_mode_wifi_card_t*)(&_buf[FASTMAVLINK_HEADER_V2_LEN]);

    _payload->count_p_received = count_p_received;
    _payload->count_p_injected = count_p_injected;
    _payload->dummy2 = dummy2;
    _payload->tx_power_current = tx_power_current;
    _payload->tx_power_armed = tx_power_armed;
    _payload->tx_power_disarmed = tx_power_disarmed;
    _payload->dummy1 = dummy1;
    _payload->card_index = card_index;
    _payload->card_type = card_type;
    _payload->tx_active = tx_active;
    _payload->rx_rssi = rx_rssi;
    _payload->rx_rssi_1 = rx_rssi_1;
    _payload->rx_rssi_2 = rx_rssi_2;
    _payload->rx_noise_adapter = rx_noise_adapter;
    _payload->rx_noise_antenna1 = rx_noise_antenna1;
    _payload->rx_noise_antenna2 = rx_noise_antenna2;
    _payload->rx_signal_quality_adapter = rx_signal_quality_adapter;
    _payload->rx_signal_quality_antenna1 = rx_signal_quality_antenna1;
    _payload->rx_signal_quality_antenna2 = rx_signal_quality_antenna2;
    _payload->curr_rx_packet_loss_perc = curr_rx_packet_loss_perc;
    _payload->curr_status = curr_status;
    _payload->dummy0 = dummy0;


    _buf[5] = sysid;
    _buf[6] = compid;
    _buf[7] = (uint8_t)FASTMAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_CARD;
    _buf[8] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_CARD >> 8);
    _buf[9] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_CARD >> 16);

    return fmav_finalize_frame_buf(
        _buf,
        FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_monitor_mode_wifi_card_encode_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_stats_monitor_mode_wifi_card_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_stats_monitor_mode_wifi_card_pack_to_frame_buf(
        _buf, sysid, compid,
        _payload->card_index, _payload->card_type, _payload->tx_active, _payload->rx_rssi, _payload->rx_rssi_1, _payload->rx_rssi_2, _payload->rx_noise_adapter, _payload->rx_noise_antenna1, _payload->rx_noise_antenna2, _payload->rx_signal_quality_adapter, _payload->rx_signal_quality_antenna1, _payload->rx_signal_quality_antenna2, _payload->tx_power_current, _payload->tx_power_armed, _payload->tx_power_disarmed, _payload->count_p_received, _payload->count_p_injected, _payload->curr_rx_packet_loss_perc, _payload->curr_status, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


#ifdef FASTMAVLINK_SERIAL_WRITE_CHAR

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_monitor_mode_wifi_card_pack_to_serial(
    uint8_t sysid,
    uint8_t compid,
    uint8_t card_index, uint8_t card_type, uint8_t tx_active, int8_t rx_rssi, int8_t rx_rssi_1, int8_t rx_rssi_2, int8_t rx_noise_adapter, int8_t rx_noise_antenna1, int8_t rx_noise_antenna2, int8_t rx_signal_quality_adapter, int8_t rx_signal_quality_antenna1, int8_t rx_signal_quality_antenna2, int16_t tx_power_current, int16_t tx_power_armed, int16_t tx_power_disarmed, uint32_t count_p_received, uint32_t count_p_injected, int8_t curr_rx_packet_loss_perc, uint8_t curr_status, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_stats_monitor_mode_wifi_card_t _payload;

    _payload.count_p_received = count_p_received;
    _payload.count_p_injected = count_p_injected;
    _payload.dummy2 = dummy2;
    _payload.tx_power_current = tx_power_current;
    _payload.tx_power_armed = tx_power_armed;
    _payload.tx_power_disarmed = tx_power_disarmed;
    _payload.dummy1 = dummy1;
    _payload.card_index = card_index;
    _payload.card_type = card_type;
    _payload.tx_active = tx_active;
    _payload.rx_rssi = rx_rssi;
    _payload.rx_rssi_1 = rx_rssi_1;
    _payload.rx_rssi_2 = rx_rssi_2;
    _payload.rx_noise_adapter = rx_noise_adapter;
    _payload.rx_noise_antenna1 = rx_noise_antenna1;
    _payload.rx_noise_antenna2 = rx_noise_antenna2;
    _payload.rx_signal_quality_adapter = rx_signal_quality_adapter;
    _payload.rx_signal_quality_antenna1 = rx_signal_quality_antenna1;
    _payload.rx_signal_quality_antenna2 = rx_signal_quality_antenna2;
    _payload.curr_rx_packet_loss_perc = curr_rx_packet_loss_perc;
    _payload.curr_status = curr_status;
    _payload.dummy0 = dummy0;


    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)&_payload,
        FASTMAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_CARD,
        FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_monitor_mode_wifi_card_encode_to_serial(
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_stats_monitor_mode_wifi_card_t* _payload,
    fmav_status_t* _status)
{
    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)_payload,
        FASTMAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_CARD,
        FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_CRCEXTRA,
        _status);
}
#endif


//----------------------------------------
//-- Message OPENHD_STATS_MONITOR_MODE_WIFI_CARD decode routines, for receiving
//----------------------------------------
// For these functions to work correctly, the msg payload must be zero-filled.
// Call the helper fmav_msg_zerofill() if needed, or set FASTMAVLINK_ALWAYS_ZEROFILL to 1
// Note that the parse functions do zero-fill the msg payload, but that message generator functions
// do not. This means that for the msg obtained from parsing the below functions can safely be used,
// but that this is not so for the msg obtained from pack/encode functions.

FASTMAVLINK_FUNCTION_DECORATOR void fmav_msg_openhd_stats_monitor_mode_wifi_card_decode(fmav_openhd_stats_monitor_mode_wifi_card_t* payload, const fmav_message_t* msg)
{
#if FASTMAVLINK_ALWAYS_ZEROFILL
    if (msg->len < FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_PAYLOAD_LEN_MAX) {
        memcpy(payload, msg->payload, msg->len);
        // ensure that returned payload is zero-filled
        memset(&(((uint8_t*)payload)[msg->len]), 0, FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_PAYLOAD_LEN_MAX - msg->len);
    } else {
        // note: msg->len can be larger than PAYLOAD_LEN_MAX if the message has unknown extensions
        memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_PAYLOAD_LEN_MAX);
    }
#else
    // this requires that msg payload had been zero-filled before
    memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_PAYLOAD_LEN_MAX);
#endif
}


FASTMAVLINK_FUNCTION_DECORATOR uint32_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_count_p_received(const fmav_message_t* msg)
{
    uint32_t r;
    memcpy(&r, &(msg->payload[0]), sizeof(uint32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint32_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_count_p_injected(const fmav_message_t* msg)
{
    uint32_t r;
    memcpy(&r, &(msg->payload[4]), sizeof(uint32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_dummy2(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[8]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int16_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_tx_power_current(const fmav_message_t* msg)
{
    int16_t r;
    memcpy(&r, &(msg->payload[12]), sizeof(int16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int16_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_tx_power_armed(const fmav_message_t* msg)
{
    int16_t r;
    memcpy(&r, &(msg->payload[14]), sizeof(int16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int16_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_tx_power_disarmed(const fmav_message_t* msg)
{
    int16_t r;
    memcpy(&r, &(msg->payload[16]), sizeof(int16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int16_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_dummy1(const fmav_message_t* msg)
{
    int16_t r;
    memcpy(&r, &(msg->payload[18]), sizeof(int16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_card_index(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[20]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_card_type(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[21]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_tx_active(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[22]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_rx_rssi(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[23]), sizeof(int8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_rx_rssi_1(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[24]), sizeof(int8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_rx_rssi_2(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[25]), sizeof(int8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_rx_noise_adapter(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[26]), sizeof(int8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_rx_noise_antenna1(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[27]), sizeof(int8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_rx_noise_antenna2(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[28]), sizeof(int8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_rx_signal_quality_adapter(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[29]), sizeof(int8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_rx_signal_quality_antenna1(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[30]), sizeof(int8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_rx_signal_quality_antenna2(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[31]), sizeof(int8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_curr_rx_packet_loss_perc(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[32]), sizeof(int8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_curr_status(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[33]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_monitor_mode_wifi_card_get_field_dummy0(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[34]), sizeof(int8_t));
    return r;
}





//----------------------------------------
//-- Pymavlink wrappers
//----------------------------------------
#ifdef FASTMAVLINK_PYMAVLINK_ENABLED

#define MAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_CARD  1212

#define mavlink_openhd_stats_monitor_mode_wifi_card_t  fmav_openhd_stats_monitor_mode_wifi_card_t

#define MAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_LEN  35
#define MAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_MIN_LEN  35
#define MAVLINK_MSG_ID_1212_LEN  35
#define MAVLINK_MSG_ID_1212_MIN_LEN  35

#define MAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_CRC  52
#define MAVLINK_MSG_ID_1212_CRC  52




#if MAVLINK_COMM_NUM_BUFFERS > 0

FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_stats_monitor_mode_wifi_card_pack(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    uint8_t card_index, uint8_t card_type, uint8_t tx_active, int8_t rx_rssi, int8_t rx_rssi_1, int8_t rx_rssi_2, int8_t rx_noise_adapter, int8_t rx_noise_antenna1, int8_t rx_noise_antenna2, int8_t rx_signal_quality_adapter, int8_t rx_signal_quality_antenna1, int8_t rx_signal_quality_antenna2, int16_t tx_power_current, int16_t tx_power_armed, int16_t tx_power_disarmed, uint32_t count_p_received, uint32_t count_p_injected, int8_t curr_rx_packet_loss_perc, uint8_t curr_status, int8_t dummy0, int16_t dummy1, int32_t dummy2)
{
    fmav_status_t* _status = mavlink_get_channel_status(MAVLINK_COMM_0);
    return fmav_msg_openhd_stats_monitor_mode_wifi_card_pack(
        _msg, sysid, compid,
        card_index, card_type, tx_active, rx_rssi, rx_rssi_1, rx_rssi_2, rx_noise_adapter, rx_noise_antenna1, rx_noise_antenna2, rx_signal_quality_adapter, rx_signal_quality_antenna1, rx_signal_quality_antenna2, tx_power_current, tx_power_armed, tx_power_disarmed, count_p_received, count_p_injected, curr_rx_packet_loss_perc, curr_status, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_stats_monitor_mode_wifi_card_encode(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    const mavlink_openhd_stats_monitor_mode_wifi_card_t* _payload)
{
    return mavlink_msg_openhd_stats_monitor_mode_wifi_card_pack(
        sysid,
        compid,
        _msg,
        _payload->card_index, _payload->card_type, _payload->tx_active, _payload->rx_rssi, _payload->rx_rssi_1, _payload->rx_rssi_2, _payload->rx_noise_adapter, _payload->rx_noise_antenna1, _payload->rx_noise_antenna2, _payload->rx_signal_quality_adapter, _payload->rx_signal_quality_antenna1, _payload->rx_signal_quality_antenna2, _payload->tx_power_current, _payload->tx_power_armed, _payload->tx_power_disarmed, _payload->count_p_received, _payload->count_p_injected, _payload->curr_rx_packet_loss_perc, _payload->curr_status, _payload->dummy0, _payload->dummy1, _payload->dummy2);
}

#endif


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_stats_monitor_mode_wifi_card_pack_txbuf(
    char* _buf,
    fmav_status_t* _status,
    uint8_t sysid,
    uint8_t compid,
    uint8_t card_index, uint8_t card_type, uint8_t tx_active, int8_t rx_rssi, int8_t rx_rssi_1, int8_t rx_rssi_2, int8_t rx_noise_adapter, int8_t rx_noise_antenna1, int8_t rx_noise_antenna2, int8_t rx_signal_quality_adapter, int8_t rx_signal_quality_antenna1, int8_t rx_signal_quality_antenna2, int16_t tx_power_current, int16_t tx_power_armed, int16_t tx_power_disarmed, uint32_t count_p_received, uint32_t count_p_injected, int8_t curr_rx_packet_loss_perc, uint8_t curr_status, int8_t dummy0, int16_t dummy1, int32_t dummy2)
{
    return fmav_msg_openhd_stats_monitor_mode_wifi_card_pack_to_frame_buf(
        (uint8_t*)_buf,
        sysid,
        compid,
        card_index, card_type, tx_active, rx_rssi, rx_rssi_1, rx_rssi_2, rx_noise_adapter, rx_noise_antenna1, rx_noise_antenna2, rx_signal_quality_adapter, rx_signal_quality_antenna1, rx_signal_quality_antenna2, tx_power_current, tx_power_armed, tx_power_disarmed, count_p_received, count_p_injected, curr_rx_packet_loss_perc, curr_status, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR void mavlink_msg_openhd_stats_monitor_mode_wifi_card_decode(const mavlink_message_t* msg, mavlink_openhd_stats_monitor_mode_wifi_card_t* payload)
{
    fmav_msg_openhd_stats_monitor_mode_wifi_card_decode(payload, msg);
}

#endif // FASTMAVLINK_PYMAVLINK_ENABLED


#endif // FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_CARD_H
