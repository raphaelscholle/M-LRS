//------------------------------
// The fastMavlink library
// (c) OlliW, OlliW42, www.olliw.eu
//------------------------------

#pragma once
#ifndef FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_H
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_H


//----------------------------------------
//-- Message OPENHD_STATS_MONITOR_MODE_WIFI_LINK
//----------------------------------------

// fields are ordered, as they appear on the wire
FASTMAVLINK_PACK(
typedef struct _fmav_openhd_stats_monitor_mode_wifi_link_t {
    int32_t curr_tx_bps;
    int32_t curr_rx_bps;
    uint32_t count_tx_inj_error_hint;
    uint32_t count_tx_dropped_packets;
    int32_t dummy2;
    int16_t curr_tx_pps;
    int16_t curr_rx_pps;
    int16_t curr_rx_big_gaps_counter;
    uint16_t curr_tx_channel_mhz;
    uint16_t curr_rate_kbits;
    int16_t dummy1;
    int8_t curr_rx_packet_loss_perc;
    uint8_t curr_tx_channel_w_mhz;
    uint8_t curr_tx_mcs_index;
    uint8_t curr_n_rate_adjustments;
    uint8_t bitfield;
    uint8_t pollution_perc;
    int8_t dummy0;
}) fmav_openhd_stats_monitor_mode_wifi_link_t;


#define FASTMAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_LINK  1211

#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_PAYLOAD_LEN_MAX  39
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_CRCEXTRA  148

#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FLAGS  0
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_TARGET_SYSTEM_OFS  0
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_TARGET_COMPONENT_OFS  0

#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FRAME_LEN_MAX  64



#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_CURR_TX_BPS_OFS  0
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_CURR_RX_BPS_OFS  4
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_COUNT_TX_INJ_ERROR_HINT_OFS  8
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_COUNT_TX_DROPPED_PACKETS_OFS  12
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_DUMMY2_OFS  16
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_CURR_TX_PPS_OFS  20
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_CURR_RX_PPS_OFS  22
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_CURR_RX_BIG_GAPS_COUNTER_OFS  24
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_CURR_TX_CHANNEL_MHZ_OFS  26
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_CURR_RATE_KBITS_OFS  28
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_DUMMY1_OFS  30
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_CURR_RX_PACKET_LOSS_PERC_OFS  32
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_CURR_TX_CHANNEL_W_MHZ_OFS  33
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_CURR_TX_MCS_INDEX_OFS  34
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_CURR_N_RATE_ADJUSTMENTS_OFS  35
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_BITFIELD_OFS  36
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_POLLUTION_PERC_OFS  37
#define FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_FIELD_DUMMY0_OFS  38


//----------------------------------------
//-- Message OPENHD_STATS_MONITOR_MODE_WIFI_LINK pack,encode routines, for sending
//----------------------------------------

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_monitor_mode_wifi_link_pack(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    int16_t curr_tx_pps, int16_t curr_rx_pps, int32_t curr_tx_bps, int32_t curr_rx_bps, int8_t curr_rx_packet_loss_perc, int16_t curr_rx_big_gaps_counter, uint32_t count_tx_inj_error_hint, uint32_t count_tx_dropped_packets, uint16_t curr_tx_channel_mhz, uint8_t curr_tx_channel_w_mhz, uint8_t curr_tx_mcs_index, uint16_t curr_rate_kbits, uint8_t curr_n_rate_adjustments, uint8_t bitfield, uint8_t pollution_perc, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_stats_monitor_mode_wifi_link_t* _payload = (fmav_openhd_stats_monitor_mode_wifi_link_t*)_msg->payload;

    _payload->curr_tx_bps = curr_tx_bps;
    _payload->curr_rx_bps = curr_rx_bps;
    _payload->count_tx_inj_error_hint = count_tx_inj_error_hint;
    _payload->count_tx_dropped_packets = count_tx_dropped_packets;
    _payload->dummy2 = dummy2;
    _payload->curr_tx_pps = curr_tx_pps;
    _payload->curr_rx_pps = curr_rx_pps;
    _payload->curr_rx_big_gaps_counter = curr_rx_big_gaps_counter;
    _payload->curr_tx_channel_mhz = curr_tx_channel_mhz;
    _payload->curr_rate_kbits = curr_rate_kbits;
    _payload->dummy1 = dummy1;
    _payload->curr_rx_packet_loss_perc = curr_rx_packet_loss_perc;
    _payload->curr_tx_channel_w_mhz = curr_tx_channel_w_mhz;
    _payload->curr_tx_mcs_index = curr_tx_mcs_index;
    _payload->curr_n_rate_adjustments = curr_n_rate_adjustments;
    _payload->bitfield = bitfield;
    _payload->pollution_perc = pollution_perc;
    _payload->dummy0 = dummy0;


    _msg->sysid = sysid;
    _msg->compid = compid;
    _msg->msgid = FASTMAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_LINK;
    _msg->target_sysid = 0;
    _msg->target_compid = 0;
    _msg->crc_extra = FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_CRCEXTRA;
    _msg->payload_max_len = FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_PAYLOAD_LEN_MAX;

    return fmav_finalize_msg(_msg, _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_monitor_mode_wifi_link_encode(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_stats_monitor_mode_wifi_link_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_stats_monitor_mode_wifi_link_pack(
        _msg, sysid, compid,
        _payload->curr_tx_pps, _payload->curr_rx_pps, _payload->curr_tx_bps, _payload->curr_rx_bps, _payload->curr_rx_packet_loss_perc, _payload->curr_rx_big_gaps_counter, _payload->count_tx_inj_error_hint, _payload->count_tx_dropped_packets, _payload->curr_tx_channel_mhz, _payload->curr_tx_channel_w_mhz, _payload->curr_tx_mcs_index, _payload->curr_rate_kbits, _payload->curr_n_rate_adjustments, _payload->bitfield, _payload->pollution_perc, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_monitor_mode_wifi_link_pack_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    int16_t curr_tx_pps, int16_t curr_rx_pps, int32_t curr_tx_bps, int32_t curr_rx_bps, int8_t curr_rx_packet_loss_perc, int16_t curr_rx_big_gaps_counter, uint32_t count_tx_inj_error_hint, uint32_t count_tx_dropped_packets, uint16_t curr_tx_channel_mhz, uint8_t curr_tx_channel_w_mhz, uint8_t curr_tx_mcs_index, uint16_t curr_rate_kbits, uint8_t curr_n_rate_adjustments, uint8_t bitfield, uint8_t pollution_perc, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_stats_monitor_mode_wifi_link_t* _payload = (fmav_openhd_stats_monitor_mode_wifi_link_t*)(&_buf[FASTMAVLINK_HEADER_V2_LEN]);

    _payload->curr_tx_bps = curr_tx_bps;
    _payload->curr_rx_bps = curr_rx_bps;
    _payload->count_tx_inj_error_hint = count_tx_inj_error_hint;
    _payload->count_tx_dropped_packets = count_tx_dropped_packets;
    _payload->dummy2 = dummy2;
    _payload->curr_tx_pps = curr_tx_pps;
    _payload->curr_rx_pps = curr_rx_pps;
    _payload->curr_rx_big_gaps_counter = curr_rx_big_gaps_counter;
    _payload->curr_tx_channel_mhz = curr_tx_channel_mhz;
    _payload->curr_rate_kbits = curr_rate_kbits;
    _payload->dummy1 = dummy1;
    _payload->curr_rx_packet_loss_perc = curr_rx_packet_loss_perc;
    _payload->curr_tx_channel_w_mhz = curr_tx_channel_w_mhz;
    _payload->curr_tx_mcs_index = curr_tx_mcs_index;
    _payload->curr_n_rate_adjustments = curr_n_rate_adjustments;
    _payload->bitfield = bitfield;
    _payload->pollution_perc = pollution_perc;
    _payload->dummy0 = dummy0;


    _buf[5] = sysid;
    _buf[6] = compid;
    _buf[7] = (uint8_t)FASTMAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_LINK;
    _buf[8] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_LINK >> 8);
    _buf[9] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_LINK >> 16);

    return fmav_finalize_frame_buf(
        _buf,
        FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_monitor_mode_wifi_link_encode_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_stats_monitor_mode_wifi_link_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_stats_monitor_mode_wifi_link_pack_to_frame_buf(
        _buf, sysid, compid,
        _payload->curr_tx_pps, _payload->curr_rx_pps, _payload->curr_tx_bps, _payload->curr_rx_bps, _payload->curr_rx_packet_loss_perc, _payload->curr_rx_big_gaps_counter, _payload->count_tx_inj_error_hint, _payload->count_tx_dropped_packets, _payload->curr_tx_channel_mhz, _payload->curr_tx_channel_w_mhz, _payload->curr_tx_mcs_index, _payload->curr_rate_kbits, _payload->curr_n_rate_adjustments, _payload->bitfield, _payload->pollution_perc, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


#ifdef FASTMAVLINK_SERIAL_WRITE_CHAR

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_monitor_mode_wifi_link_pack_to_serial(
    uint8_t sysid,
    uint8_t compid,
    int16_t curr_tx_pps, int16_t curr_rx_pps, int32_t curr_tx_bps, int32_t curr_rx_bps, int8_t curr_rx_packet_loss_perc, int16_t curr_rx_big_gaps_counter, uint32_t count_tx_inj_error_hint, uint32_t count_tx_dropped_packets, uint16_t curr_tx_channel_mhz, uint8_t curr_tx_channel_w_mhz, uint8_t curr_tx_mcs_index, uint16_t curr_rate_kbits, uint8_t curr_n_rate_adjustments, uint8_t bitfield, uint8_t pollution_perc, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_stats_monitor_mode_wifi_link_t _payload;

    _payload.curr_tx_bps = curr_tx_bps;
    _payload.curr_rx_bps = curr_rx_bps;
    _payload.count_tx_inj_error_hint = count_tx_inj_error_hint;
    _payload.count_tx_dropped_packets = count_tx_dropped_packets;
    _payload.dummy2 = dummy2;
    _payload.curr_tx_pps = curr_tx_pps;
    _payload.curr_rx_pps = curr_rx_pps;
    _payload.curr_rx_big_gaps_counter = curr_rx_big_gaps_counter;
    _payload.curr_tx_channel_mhz = curr_tx_channel_mhz;
    _payload.curr_rate_kbits = curr_rate_kbits;
    _payload.dummy1 = dummy1;
    _payload.curr_rx_packet_loss_perc = curr_rx_packet_loss_perc;
    _payload.curr_tx_channel_w_mhz = curr_tx_channel_w_mhz;
    _payload.curr_tx_mcs_index = curr_tx_mcs_index;
    _payload.curr_n_rate_adjustments = curr_n_rate_adjustments;
    _payload.bitfield = bitfield;
    _payload.pollution_perc = pollution_perc;
    _payload.dummy0 = dummy0;


    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)&_payload,
        FASTMAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_LINK,
        FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_monitor_mode_wifi_link_encode_to_serial(
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_stats_monitor_mode_wifi_link_t* _payload,
    fmav_status_t* _status)
{
    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)_payload,
        FASTMAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_LINK,
        FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_CRCEXTRA,
        _status);
}
#endif


//----------------------------------------
//-- Message OPENHD_STATS_MONITOR_MODE_WIFI_LINK decode routines, for receiving
//----------------------------------------
// For these functions to work correctly, the msg payload must be zero-filled.
// Call the helper fmav_msg_zerofill() if needed, or set FASTMAVLINK_ALWAYS_ZEROFILL to 1
// Note that the parse functions do zero-fill the msg payload, but that message generator functions
// do not. This means that for the msg obtained from parsing the below functions can safely be used,
// but that this is not so for the msg obtained from pack/encode functions.

FASTMAVLINK_FUNCTION_DECORATOR void fmav_msg_openhd_stats_monitor_mode_wifi_link_decode(fmav_openhd_stats_monitor_mode_wifi_link_t* payload, const fmav_message_t* msg)
{
#if FASTMAVLINK_ALWAYS_ZEROFILL
    if (msg->len < FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_PAYLOAD_LEN_MAX) {
        memcpy(payload, msg->payload, msg->len);
        // ensure that returned payload is zero-filled
        memset(&(((uint8_t*)payload)[msg->len]), 0, FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_PAYLOAD_LEN_MAX - msg->len);
    } else {
        // note: msg->len can be larger than PAYLOAD_LEN_MAX if the message has unknown extensions
        memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_PAYLOAD_LEN_MAX);
    }
#else
    // this requires that msg payload had been zero-filled before
    memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_PAYLOAD_LEN_MAX);
#endif
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_curr_tx_bps(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[0]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_curr_rx_bps(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[4]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint32_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_count_tx_inj_error_hint(const fmav_message_t* msg)
{
    uint32_t r;
    memcpy(&r, &(msg->payload[8]), sizeof(uint32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint32_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_count_tx_dropped_packets(const fmav_message_t* msg)
{
    uint32_t r;
    memcpy(&r, &(msg->payload[12]), sizeof(uint32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_dummy2(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[16]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int16_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_curr_tx_pps(const fmav_message_t* msg)
{
    int16_t r;
    memcpy(&r, &(msg->payload[20]), sizeof(int16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int16_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_curr_rx_pps(const fmav_message_t* msg)
{
    int16_t r;
    memcpy(&r, &(msg->payload[22]), sizeof(int16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int16_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_curr_rx_big_gaps_counter(const fmav_message_t* msg)
{
    int16_t r;
    memcpy(&r, &(msg->payload[24]), sizeof(int16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_curr_tx_channel_mhz(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[26]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_curr_rate_kbits(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[28]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int16_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_dummy1(const fmav_message_t* msg)
{
    int16_t r;
    memcpy(&r, &(msg->payload[30]), sizeof(int16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_curr_rx_packet_loss_perc(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[32]), sizeof(int8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_curr_tx_channel_w_mhz(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[33]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_curr_tx_mcs_index(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[34]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_curr_n_rate_adjustments(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[35]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_bitfield(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[36]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_pollution_perc(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[37]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_monitor_mode_wifi_link_get_field_dummy0(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[38]), sizeof(int8_t));
    return r;
}





//----------------------------------------
//-- Pymavlink wrappers
//----------------------------------------
#ifdef FASTMAVLINK_PYMAVLINK_ENABLED

#define MAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_LINK  1211

#define mavlink_openhd_stats_monitor_mode_wifi_link_t  fmav_openhd_stats_monitor_mode_wifi_link_t

#define MAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_LEN  39
#define MAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_MIN_LEN  39
#define MAVLINK_MSG_ID_1211_LEN  39
#define MAVLINK_MSG_ID_1211_MIN_LEN  39

#define MAVLINK_MSG_ID_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_CRC  148
#define MAVLINK_MSG_ID_1211_CRC  148




#if MAVLINK_COMM_NUM_BUFFERS > 0

FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_stats_monitor_mode_wifi_link_pack(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    int16_t curr_tx_pps, int16_t curr_rx_pps, int32_t curr_tx_bps, int32_t curr_rx_bps, int8_t curr_rx_packet_loss_perc, int16_t curr_rx_big_gaps_counter, uint32_t count_tx_inj_error_hint, uint32_t count_tx_dropped_packets, uint16_t curr_tx_channel_mhz, uint8_t curr_tx_channel_w_mhz, uint8_t curr_tx_mcs_index, uint16_t curr_rate_kbits, uint8_t curr_n_rate_adjustments, uint8_t bitfield, uint8_t pollution_perc, int8_t dummy0, int16_t dummy1, int32_t dummy2)
{
    fmav_status_t* _status = mavlink_get_channel_status(MAVLINK_COMM_0);
    return fmav_msg_openhd_stats_monitor_mode_wifi_link_pack(
        _msg, sysid, compid,
        curr_tx_pps, curr_rx_pps, curr_tx_bps, curr_rx_bps, curr_rx_packet_loss_perc, curr_rx_big_gaps_counter, count_tx_inj_error_hint, count_tx_dropped_packets, curr_tx_channel_mhz, curr_tx_channel_w_mhz, curr_tx_mcs_index, curr_rate_kbits, curr_n_rate_adjustments, bitfield, pollution_perc, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_stats_monitor_mode_wifi_link_encode(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    const mavlink_openhd_stats_monitor_mode_wifi_link_t* _payload)
{
    return mavlink_msg_openhd_stats_monitor_mode_wifi_link_pack(
        sysid,
        compid,
        _msg,
        _payload->curr_tx_pps, _payload->curr_rx_pps, _payload->curr_tx_bps, _payload->curr_rx_bps, _payload->curr_rx_packet_loss_perc, _payload->curr_rx_big_gaps_counter, _payload->count_tx_inj_error_hint, _payload->count_tx_dropped_packets, _payload->curr_tx_channel_mhz, _payload->curr_tx_channel_w_mhz, _payload->curr_tx_mcs_index, _payload->curr_rate_kbits, _payload->curr_n_rate_adjustments, _payload->bitfield, _payload->pollution_perc, _payload->dummy0, _payload->dummy1, _payload->dummy2);
}

#endif


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_stats_monitor_mode_wifi_link_pack_txbuf(
    char* _buf,
    fmav_status_t* _status,
    uint8_t sysid,
    uint8_t compid,
    int16_t curr_tx_pps, int16_t curr_rx_pps, int32_t curr_tx_bps, int32_t curr_rx_bps, int8_t curr_rx_packet_loss_perc, int16_t curr_rx_big_gaps_counter, uint32_t count_tx_inj_error_hint, uint32_t count_tx_dropped_packets, uint16_t curr_tx_channel_mhz, uint8_t curr_tx_channel_w_mhz, uint8_t curr_tx_mcs_index, uint16_t curr_rate_kbits, uint8_t curr_n_rate_adjustments, uint8_t bitfield, uint8_t pollution_perc, int8_t dummy0, int16_t dummy1, int32_t dummy2)
{
    return fmav_msg_openhd_stats_monitor_mode_wifi_link_pack_to_frame_buf(
        (uint8_t*)_buf,
        sysid,
        compid,
        curr_tx_pps, curr_rx_pps, curr_tx_bps, curr_rx_bps, curr_rx_packet_loss_perc, curr_rx_big_gaps_counter, count_tx_inj_error_hint, count_tx_dropped_packets, curr_tx_channel_mhz, curr_tx_channel_w_mhz, curr_tx_mcs_index, curr_rate_kbits, curr_n_rate_adjustments, bitfield, pollution_perc, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR void mavlink_msg_openhd_stats_monitor_mode_wifi_link_decode(const mavlink_message_t* msg, mavlink_openhd_stats_monitor_mode_wifi_link_t* payload)
{
    fmav_msg_openhd_stats_monitor_mode_wifi_link_decode(payload, msg);
}

#endif // FASTMAVLINK_PYMAVLINK_ENABLED


#endif // FASTMAVLINK_MSG_OPENHD_STATS_MONITOR_MODE_WIFI_LINK_H
