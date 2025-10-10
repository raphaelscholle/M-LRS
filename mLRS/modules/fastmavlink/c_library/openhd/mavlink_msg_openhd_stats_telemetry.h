//------------------------------
// The fastMavlink library
// (c) OlliW, OlliW42, www.olliw.eu
//------------------------------

#pragma once
#ifndef FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_H
#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_H


//----------------------------------------
//-- Message OPENHD_STATS_TELEMETRY
//----------------------------------------

// fields are ordered, as they appear on the wire
FASTMAVLINK_PACK(
typedef struct _fmav_openhd_stats_telemetry_t {
    int32_t curr_tx_bps;
    int32_t curr_rx_bps;
    int32_t dummy2;
    int16_t curr_tx_pps;
    int16_t curr_rx_pps;
    int16_t curr_rx_packet_loss_perc;
    int16_t dummy1;
    int8_t dummy0;
}) fmav_openhd_stats_telemetry_t;


#define FASTMAVLINK_MSG_ID_OPENHD_STATS_TELEMETRY  1213

#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_PAYLOAD_LEN_MAX  21
#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_CRCEXTRA  172

#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_FLAGS  0
#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_TARGET_SYSTEM_OFS  0
#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_TARGET_COMPONENT_OFS  0

#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_FRAME_LEN_MAX  46



#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_FIELD_CURR_TX_BPS_OFS  0
#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_FIELD_CURR_RX_BPS_OFS  4
#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_FIELD_DUMMY2_OFS  8
#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_FIELD_CURR_TX_PPS_OFS  12
#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_FIELD_CURR_RX_PPS_OFS  14
#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_FIELD_CURR_RX_PACKET_LOSS_PERC_OFS  16
#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_FIELD_DUMMY1_OFS  18
#define FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_FIELD_DUMMY0_OFS  20


//----------------------------------------
//-- Message OPENHD_STATS_TELEMETRY pack,encode routines, for sending
//----------------------------------------

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_telemetry_pack(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    int16_t curr_tx_pps, int16_t curr_rx_pps, int32_t curr_tx_bps, int32_t curr_rx_bps, int16_t curr_rx_packet_loss_perc, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_stats_telemetry_t* _payload = (fmav_openhd_stats_telemetry_t*)_msg->payload;

    _payload->curr_tx_bps = curr_tx_bps;
    _payload->curr_rx_bps = curr_rx_bps;
    _payload->dummy2 = dummy2;
    _payload->curr_tx_pps = curr_tx_pps;
    _payload->curr_rx_pps = curr_rx_pps;
    _payload->curr_rx_packet_loss_perc = curr_rx_packet_loss_perc;
    _payload->dummy1 = dummy1;
    _payload->dummy0 = dummy0;


    _msg->sysid = sysid;
    _msg->compid = compid;
    _msg->msgid = FASTMAVLINK_MSG_ID_OPENHD_STATS_TELEMETRY;
    _msg->target_sysid = 0;
    _msg->target_compid = 0;
    _msg->crc_extra = FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_CRCEXTRA;
    _msg->payload_max_len = FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_PAYLOAD_LEN_MAX;

    return fmav_finalize_msg(_msg, _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_telemetry_encode(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_stats_telemetry_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_stats_telemetry_pack(
        _msg, sysid, compid,
        _payload->curr_tx_pps, _payload->curr_rx_pps, _payload->curr_tx_bps, _payload->curr_rx_bps, _payload->curr_rx_packet_loss_perc, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_telemetry_pack_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    int16_t curr_tx_pps, int16_t curr_rx_pps, int32_t curr_tx_bps, int32_t curr_rx_bps, int16_t curr_rx_packet_loss_perc, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_stats_telemetry_t* _payload = (fmav_openhd_stats_telemetry_t*)(&_buf[FASTMAVLINK_HEADER_V2_LEN]);

    _payload->curr_tx_bps = curr_tx_bps;
    _payload->curr_rx_bps = curr_rx_bps;
    _payload->dummy2 = dummy2;
    _payload->curr_tx_pps = curr_tx_pps;
    _payload->curr_rx_pps = curr_rx_pps;
    _payload->curr_rx_packet_loss_perc = curr_rx_packet_loss_perc;
    _payload->dummy1 = dummy1;
    _payload->dummy0 = dummy0;


    _buf[5] = sysid;
    _buf[6] = compid;
    _buf[7] = (uint8_t)FASTMAVLINK_MSG_ID_OPENHD_STATS_TELEMETRY;
    _buf[8] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_STATS_TELEMETRY >> 8);
    _buf[9] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_STATS_TELEMETRY >> 16);

    return fmav_finalize_frame_buf(
        _buf,
        FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_telemetry_encode_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_stats_telemetry_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_stats_telemetry_pack_to_frame_buf(
        _buf, sysid, compid,
        _payload->curr_tx_pps, _payload->curr_rx_pps, _payload->curr_tx_bps, _payload->curr_rx_bps, _payload->curr_rx_packet_loss_perc, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


#ifdef FASTMAVLINK_SERIAL_WRITE_CHAR

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_telemetry_pack_to_serial(
    uint8_t sysid,
    uint8_t compid,
    int16_t curr_tx_pps, int16_t curr_rx_pps, int32_t curr_tx_bps, int32_t curr_rx_bps, int16_t curr_rx_packet_loss_perc, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_stats_telemetry_t _payload;

    _payload.curr_tx_bps = curr_tx_bps;
    _payload.curr_rx_bps = curr_rx_bps;
    _payload.dummy2 = dummy2;
    _payload.curr_tx_pps = curr_tx_pps;
    _payload.curr_rx_pps = curr_rx_pps;
    _payload.curr_rx_packet_loss_perc = curr_rx_packet_loss_perc;
    _payload.dummy1 = dummy1;
    _payload.dummy0 = dummy0;


    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)&_payload,
        FASTMAVLINK_MSG_ID_OPENHD_STATS_TELEMETRY,
        FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_telemetry_encode_to_serial(
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_stats_telemetry_t* _payload,
    fmav_status_t* _status)
{
    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)_payload,
        FASTMAVLINK_MSG_ID_OPENHD_STATS_TELEMETRY,
        FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_CRCEXTRA,
        _status);
}
#endif


//----------------------------------------
//-- Message OPENHD_STATS_TELEMETRY decode routines, for receiving
//----------------------------------------
// For these functions to work correctly, the msg payload must be zero-filled.
// Call the helper fmav_msg_zerofill() if needed, or set FASTMAVLINK_ALWAYS_ZEROFILL to 1
// Note that the parse functions do zero-fill the msg payload, but that message generator functions
// do not. This means that for the msg obtained from parsing the below functions can safely be used,
// but that this is not so for the msg obtained from pack/encode functions.

FASTMAVLINK_FUNCTION_DECORATOR void fmav_msg_openhd_stats_telemetry_decode(fmav_openhd_stats_telemetry_t* payload, const fmav_message_t* msg)
{
#if FASTMAVLINK_ALWAYS_ZEROFILL
    if (msg->len < FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_PAYLOAD_LEN_MAX) {
        memcpy(payload, msg->payload, msg->len);
        // ensure that returned payload is zero-filled
        memset(&(((uint8_t*)payload)[msg->len]), 0, FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_PAYLOAD_LEN_MAX - msg->len);
    } else {
        // note: msg->len can be larger than PAYLOAD_LEN_MAX if the message has unknown extensions
        memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_PAYLOAD_LEN_MAX);
    }
#else
    // this requires that msg payload had been zero-filled before
    memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_PAYLOAD_LEN_MAX);
#endif
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_stats_telemetry_get_field_curr_tx_bps(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[0]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_stats_telemetry_get_field_curr_rx_bps(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[4]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_stats_telemetry_get_field_dummy2(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[8]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int16_t fmav_msg_openhd_stats_telemetry_get_field_curr_tx_pps(const fmav_message_t* msg)
{
    int16_t r;
    memcpy(&r, &(msg->payload[12]), sizeof(int16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int16_t fmav_msg_openhd_stats_telemetry_get_field_curr_rx_pps(const fmav_message_t* msg)
{
    int16_t r;
    memcpy(&r, &(msg->payload[14]), sizeof(int16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int16_t fmav_msg_openhd_stats_telemetry_get_field_curr_rx_packet_loss_perc(const fmav_message_t* msg)
{
    int16_t r;
    memcpy(&r, &(msg->payload[16]), sizeof(int16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int16_t fmav_msg_openhd_stats_telemetry_get_field_dummy1(const fmav_message_t* msg)
{
    int16_t r;
    memcpy(&r, &(msg->payload[18]), sizeof(int16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_telemetry_get_field_dummy0(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[20]), sizeof(int8_t));
    return r;
}





//----------------------------------------
//-- Pymavlink wrappers
//----------------------------------------
#ifdef FASTMAVLINK_PYMAVLINK_ENABLED

#define MAVLINK_MSG_ID_OPENHD_STATS_TELEMETRY  1213

#define mavlink_openhd_stats_telemetry_t  fmav_openhd_stats_telemetry_t

#define MAVLINK_MSG_ID_OPENHD_STATS_TELEMETRY_LEN  21
#define MAVLINK_MSG_ID_OPENHD_STATS_TELEMETRY_MIN_LEN  21
#define MAVLINK_MSG_ID_1213_LEN  21
#define MAVLINK_MSG_ID_1213_MIN_LEN  21

#define MAVLINK_MSG_ID_OPENHD_STATS_TELEMETRY_CRC  172
#define MAVLINK_MSG_ID_1213_CRC  172




#if MAVLINK_COMM_NUM_BUFFERS > 0

FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_stats_telemetry_pack(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    int16_t curr_tx_pps, int16_t curr_rx_pps, int32_t curr_tx_bps, int32_t curr_rx_bps, int16_t curr_rx_packet_loss_perc, int8_t dummy0, int16_t dummy1, int32_t dummy2)
{
    fmav_status_t* _status = mavlink_get_channel_status(MAVLINK_COMM_0);
    return fmav_msg_openhd_stats_telemetry_pack(
        _msg, sysid, compid,
        curr_tx_pps, curr_rx_pps, curr_tx_bps, curr_rx_bps, curr_rx_packet_loss_perc, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_stats_telemetry_encode(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    const mavlink_openhd_stats_telemetry_t* _payload)
{
    return mavlink_msg_openhd_stats_telemetry_pack(
        sysid,
        compid,
        _msg,
        _payload->curr_tx_pps, _payload->curr_rx_pps, _payload->curr_tx_bps, _payload->curr_rx_bps, _payload->curr_rx_packet_loss_perc, _payload->dummy0, _payload->dummy1, _payload->dummy2);
}

#endif


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_stats_telemetry_pack_txbuf(
    char* _buf,
    fmav_status_t* _status,
    uint8_t sysid,
    uint8_t compid,
    int16_t curr_tx_pps, int16_t curr_rx_pps, int32_t curr_tx_bps, int32_t curr_rx_bps, int16_t curr_rx_packet_loss_perc, int8_t dummy0, int16_t dummy1, int32_t dummy2)
{
    return fmav_msg_openhd_stats_telemetry_pack_to_frame_buf(
        (uint8_t*)_buf,
        sysid,
        compid,
        curr_tx_pps, curr_rx_pps, curr_tx_bps, curr_rx_bps, curr_rx_packet_loss_perc, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR void mavlink_msg_openhd_stats_telemetry_decode(const mavlink_message_t* msg, mavlink_openhd_stats_telemetry_t* payload)
{
    fmav_msg_openhd_stats_telemetry_decode(payload, msg);
}

#endif // FASTMAVLINK_PYMAVLINK_ENABLED


#endif // FASTMAVLINK_MSG_OPENHD_STATS_TELEMETRY_H
