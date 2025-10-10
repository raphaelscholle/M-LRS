//------------------------------
// The fastMavlink library
// (c) OlliW, OlliW42, www.olliw.eu
//------------------------------

#pragma once
#ifndef FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_H
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_H


//----------------------------------------
//-- Message OPENHD_WIFBROADCAST_GND_OPERATING_MODE
//----------------------------------------

// fields are ordered, as they appear on the wire
FASTMAVLINK_PACK(
typedef struct _fmav_openhd_wifbroadcast_gnd_operating_mode_t {
    int32_t dummy1;
    int32_t dummy2;
    uint16_t dummy0;
    uint8_t operating_mode;
    int8_t tx_passive_mode_is_enabled;
}) fmav_openhd_wifbroadcast_gnd_operating_mode_t;


#define FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_GND_OPERATING_MODE  1225

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_PAYLOAD_LEN_MAX  12
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_CRCEXTRA  169

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_FLAGS  0
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_TARGET_SYSTEM_OFS  0
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_TARGET_COMPONENT_OFS  0

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_FRAME_LEN_MAX  37



#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_FIELD_DUMMY1_OFS  0
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_FIELD_DUMMY2_OFS  4
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_FIELD_DUMMY0_OFS  8
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_FIELD_OPERATING_MODE_OFS  10
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_FIELD_TX_PASSIVE_MODE_IS_ENABLED_OFS  11


//----------------------------------------
//-- Message OPENHD_WIFBROADCAST_GND_OPERATING_MODE pack,encode routines, for sending
//----------------------------------------

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_gnd_operating_mode_pack(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    uint8_t operating_mode, int8_t tx_passive_mode_is_enabled, uint16_t dummy0, int32_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_wifbroadcast_gnd_operating_mode_t* _payload = (fmav_openhd_wifbroadcast_gnd_operating_mode_t*)_msg->payload;

    _payload->dummy1 = dummy1;
    _payload->dummy2 = dummy2;
    _payload->dummy0 = dummy0;
    _payload->operating_mode = operating_mode;
    _payload->tx_passive_mode_is_enabled = tx_passive_mode_is_enabled;


    _msg->sysid = sysid;
    _msg->compid = compid;
    _msg->msgid = FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_GND_OPERATING_MODE;
    _msg->target_sysid = 0;
    _msg->target_compid = 0;
    _msg->crc_extra = FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_CRCEXTRA;
    _msg->payload_max_len = FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_PAYLOAD_LEN_MAX;

    return fmav_finalize_msg(_msg, _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_gnd_operating_mode_encode(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_wifbroadcast_gnd_operating_mode_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_wifbroadcast_gnd_operating_mode_pack(
        _msg, sysid, compid,
        _payload->operating_mode, _payload->tx_passive_mode_is_enabled, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_gnd_operating_mode_pack_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    uint8_t operating_mode, int8_t tx_passive_mode_is_enabled, uint16_t dummy0, int32_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_wifbroadcast_gnd_operating_mode_t* _payload = (fmav_openhd_wifbroadcast_gnd_operating_mode_t*)(&_buf[FASTMAVLINK_HEADER_V2_LEN]);

    _payload->dummy1 = dummy1;
    _payload->dummy2 = dummy2;
    _payload->dummy0 = dummy0;
    _payload->operating_mode = operating_mode;
    _payload->tx_passive_mode_is_enabled = tx_passive_mode_is_enabled;


    _buf[5] = sysid;
    _buf[6] = compid;
    _buf[7] = (uint8_t)FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_GND_OPERATING_MODE;
    _buf[8] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_GND_OPERATING_MODE >> 8);
    _buf[9] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_GND_OPERATING_MODE >> 16);

    return fmav_finalize_frame_buf(
        _buf,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_gnd_operating_mode_encode_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_wifbroadcast_gnd_operating_mode_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_wifbroadcast_gnd_operating_mode_pack_to_frame_buf(
        _buf, sysid, compid,
        _payload->operating_mode, _payload->tx_passive_mode_is_enabled, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


#ifdef FASTMAVLINK_SERIAL_WRITE_CHAR

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_gnd_operating_mode_pack_to_serial(
    uint8_t sysid,
    uint8_t compid,
    uint8_t operating_mode, int8_t tx_passive_mode_is_enabled, uint16_t dummy0, int32_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_wifbroadcast_gnd_operating_mode_t _payload;

    _payload.dummy1 = dummy1;
    _payload.dummy2 = dummy2;
    _payload.dummy0 = dummy0;
    _payload.operating_mode = operating_mode;
    _payload.tx_passive_mode_is_enabled = tx_passive_mode_is_enabled;


    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)&_payload,
        FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_GND_OPERATING_MODE,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_gnd_operating_mode_encode_to_serial(
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_wifbroadcast_gnd_operating_mode_t* _payload,
    fmav_status_t* _status)
{
    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)_payload,
        FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_GND_OPERATING_MODE,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_CRCEXTRA,
        _status);
}
#endif


//----------------------------------------
//-- Message OPENHD_WIFBROADCAST_GND_OPERATING_MODE decode routines, for receiving
//----------------------------------------
// For these functions to work correctly, the msg payload must be zero-filled.
// Call the helper fmav_msg_zerofill() if needed, or set FASTMAVLINK_ALWAYS_ZEROFILL to 1
// Note that the parse functions do zero-fill the msg payload, but that message generator functions
// do not. This means that for the msg obtained from parsing the below functions can safely be used,
// but that this is not so for the msg obtained from pack/encode functions.

FASTMAVLINK_FUNCTION_DECORATOR void fmav_msg_openhd_wifbroadcast_gnd_operating_mode_decode(fmav_openhd_wifbroadcast_gnd_operating_mode_t* payload, const fmav_message_t* msg)
{
#if FASTMAVLINK_ALWAYS_ZEROFILL
    if (msg->len < FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_PAYLOAD_LEN_MAX) {
        memcpy(payload, msg->payload, msg->len);
        // ensure that returned payload is zero-filled
        memset(&(((uint8_t*)payload)[msg->len]), 0, FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_PAYLOAD_LEN_MAX - msg->len);
    } else {
        // note: msg->len can be larger than PAYLOAD_LEN_MAX if the message has unknown extensions
        memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_PAYLOAD_LEN_MAX);
    }
#else
    // this requires that msg payload had been zero-filled before
    memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_PAYLOAD_LEN_MAX);
#endif
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_wifbroadcast_gnd_operating_mode_get_field_dummy1(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[0]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_wifbroadcast_gnd_operating_mode_get_field_dummy2(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[4]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_gnd_operating_mode_get_field_dummy0(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[8]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_wifbroadcast_gnd_operating_mode_get_field_operating_mode(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[10]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_wifbroadcast_gnd_operating_mode_get_field_tx_passive_mode_is_enabled(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[11]), sizeof(int8_t));
    return r;
}





//----------------------------------------
//-- Pymavlink wrappers
//----------------------------------------
#ifdef FASTMAVLINK_PYMAVLINK_ENABLED

#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_GND_OPERATING_MODE  1225

#define mavlink_openhd_wifbroadcast_gnd_operating_mode_t  fmav_openhd_wifbroadcast_gnd_operating_mode_t

#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_LEN  12
#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_MIN_LEN  12
#define MAVLINK_MSG_ID_1225_LEN  12
#define MAVLINK_MSG_ID_1225_MIN_LEN  12

#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_CRC  169
#define MAVLINK_MSG_ID_1225_CRC  169




#if MAVLINK_COMM_NUM_BUFFERS > 0

FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_wifbroadcast_gnd_operating_mode_pack(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    uint8_t operating_mode, int8_t tx_passive_mode_is_enabled, uint16_t dummy0, int32_t dummy1, int32_t dummy2)
{
    fmav_status_t* _status = mavlink_get_channel_status(MAVLINK_COMM_0);
    return fmav_msg_openhd_wifbroadcast_gnd_operating_mode_pack(
        _msg, sysid, compid,
        operating_mode, tx_passive_mode_is_enabled, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_wifbroadcast_gnd_operating_mode_encode(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    const mavlink_openhd_wifbroadcast_gnd_operating_mode_t* _payload)
{
    return mavlink_msg_openhd_wifbroadcast_gnd_operating_mode_pack(
        sysid,
        compid,
        _msg,
        _payload->operating_mode, _payload->tx_passive_mode_is_enabled, _payload->dummy0, _payload->dummy1, _payload->dummy2);
}

#endif


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_wifbroadcast_gnd_operating_mode_pack_txbuf(
    char* _buf,
    fmav_status_t* _status,
    uint8_t sysid,
    uint8_t compid,
    uint8_t operating_mode, int8_t tx_passive_mode_is_enabled, uint16_t dummy0, int32_t dummy1, int32_t dummy2)
{
    return fmav_msg_openhd_wifbroadcast_gnd_operating_mode_pack_to_frame_buf(
        (uint8_t*)_buf,
        sysid,
        compid,
        operating_mode, tx_passive_mode_is_enabled, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR void mavlink_msg_openhd_wifbroadcast_gnd_operating_mode_decode(const mavlink_message_t* msg, mavlink_openhd_wifbroadcast_gnd_operating_mode_t* payload)
{
    fmav_msg_openhd_wifbroadcast_gnd_operating_mode_decode(payload, msg);
}

#endif // FASTMAVLINK_PYMAVLINK_ENABLED


#endif // FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_GND_OPERATING_MODE_H
