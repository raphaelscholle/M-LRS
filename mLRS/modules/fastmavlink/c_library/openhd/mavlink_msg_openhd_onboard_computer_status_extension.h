//------------------------------
// The fastMavlink library
// (c) OlliW, OlliW42, www.olliw.eu
//------------------------------

#pragma once
#ifndef FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_H
#define FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_H


//----------------------------------------
//-- Message OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION
//----------------------------------------

// fields are ordered, as they appear on the wire
FASTMAVLINK_PACK(
typedef struct _fmav_openhd_onboard_computer_status_extension_t {
    uint16_t cpu_core_voltage_milliV;
    uint16_t reserved1;
    uint16_t reserved2;
    uint16_t reserved3;
    uint16_t reserved4;
    uint8_t over_current;
}) fmav_openhd_onboard_computer_status_extension_t;


#define FASTMAVLINK_MSG_ID_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION  1218

#define FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_PAYLOAD_LEN_MAX  11
#define FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_CRCEXTRA  239

#define FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_FLAGS  0
#define FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_TARGET_SYSTEM_OFS  0
#define FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_TARGET_COMPONENT_OFS  0

#define FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_FRAME_LEN_MAX  36



#define FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_FIELD_CPU_CORE_VOLTAGE_MILLIV_OFS  0
#define FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_FIELD_RESERVED1_OFS  2
#define FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_FIELD_RESERVED2_OFS  4
#define FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_FIELD_RESERVED3_OFS  6
#define FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_FIELD_RESERVED4_OFS  8
#define FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_FIELD_OVER_CURRENT_OFS  10


//----------------------------------------
//-- Message OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION pack,encode routines, for sending
//----------------------------------------

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_onboard_computer_status_extension_pack(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    uint16_t cpu_core_voltage_milliV, uint8_t over_current, uint16_t reserved1, uint16_t reserved2, uint16_t reserved3, uint16_t reserved4,
    fmav_status_t* _status)
{
    fmav_openhd_onboard_computer_status_extension_t* _payload = (fmav_openhd_onboard_computer_status_extension_t*)_msg->payload;

    _payload->cpu_core_voltage_milliV = cpu_core_voltage_milliV;
    _payload->reserved1 = reserved1;
    _payload->reserved2 = reserved2;
    _payload->reserved3 = reserved3;
    _payload->reserved4 = reserved4;
    _payload->over_current = over_current;


    _msg->sysid = sysid;
    _msg->compid = compid;
    _msg->msgid = FASTMAVLINK_MSG_ID_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION;
    _msg->target_sysid = 0;
    _msg->target_compid = 0;
    _msg->crc_extra = FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_CRCEXTRA;
    _msg->payload_max_len = FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_PAYLOAD_LEN_MAX;

    return fmav_finalize_msg(_msg, _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_onboard_computer_status_extension_encode(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_onboard_computer_status_extension_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_onboard_computer_status_extension_pack(
        _msg, sysid, compid,
        _payload->cpu_core_voltage_milliV, _payload->over_current, _payload->reserved1, _payload->reserved2, _payload->reserved3, _payload->reserved4,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_onboard_computer_status_extension_pack_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    uint16_t cpu_core_voltage_milliV, uint8_t over_current, uint16_t reserved1, uint16_t reserved2, uint16_t reserved3, uint16_t reserved4,
    fmav_status_t* _status)
{
    fmav_openhd_onboard_computer_status_extension_t* _payload = (fmav_openhd_onboard_computer_status_extension_t*)(&_buf[FASTMAVLINK_HEADER_V2_LEN]);

    _payload->cpu_core_voltage_milliV = cpu_core_voltage_milliV;
    _payload->reserved1 = reserved1;
    _payload->reserved2 = reserved2;
    _payload->reserved3 = reserved3;
    _payload->reserved4 = reserved4;
    _payload->over_current = over_current;


    _buf[5] = sysid;
    _buf[6] = compid;
    _buf[7] = (uint8_t)FASTMAVLINK_MSG_ID_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION;
    _buf[8] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION >> 8);
    _buf[9] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION >> 16);

    return fmav_finalize_frame_buf(
        _buf,
        FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_onboard_computer_status_extension_encode_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_onboard_computer_status_extension_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_onboard_computer_status_extension_pack_to_frame_buf(
        _buf, sysid, compid,
        _payload->cpu_core_voltage_milliV, _payload->over_current, _payload->reserved1, _payload->reserved2, _payload->reserved3, _payload->reserved4,
        _status);
}


#ifdef FASTMAVLINK_SERIAL_WRITE_CHAR

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_onboard_computer_status_extension_pack_to_serial(
    uint8_t sysid,
    uint8_t compid,
    uint16_t cpu_core_voltage_milliV, uint8_t over_current, uint16_t reserved1, uint16_t reserved2, uint16_t reserved3, uint16_t reserved4,
    fmav_status_t* _status)
{
    fmav_openhd_onboard_computer_status_extension_t _payload;

    _payload.cpu_core_voltage_milliV = cpu_core_voltage_milliV;
    _payload.reserved1 = reserved1;
    _payload.reserved2 = reserved2;
    _payload.reserved3 = reserved3;
    _payload.reserved4 = reserved4;
    _payload.over_current = over_current;


    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)&_payload,
        FASTMAVLINK_MSG_ID_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION,
        FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_onboard_computer_status_extension_encode_to_serial(
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_onboard_computer_status_extension_t* _payload,
    fmav_status_t* _status)
{
    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)_payload,
        FASTMAVLINK_MSG_ID_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION,
        FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_CRCEXTRA,
        _status);
}
#endif


//----------------------------------------
//-- Message OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION decode routines, for receiving
//----------------------------------------
// For these functions to work correctly, the msg payload must be zero-filled.
// Call the helper fmav_msg_zerofill() if needed, or set FASTMAVLINK_ALWAYS_ZEROFILL to 1
// Note that the parse functions do zero-fill the msg payload, but that message generator functions
// do not. This means that for the msg obtained from parsing the below functions can safely be used,
// but that this is not so for the msg obtained from pack/encode functions.

FASTMAVLINK_FUNCTION_DECORATOR void fmav_msg_openhd_onboard_computer_status_extension_decode(fmav_openhd_onboard_computer_status_extension_t* payload, const fmav_message_t* msg)
{
#if FASTMAVLINK_ALWAYS_ZEROFILL
    if (msg->len < FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_PAYLOAD_LEN_MAX) {
        memcpy(payload, msg->payload, msg->len);
        // ensure that returned payload is zero-filled
        memset(&(((uint8_t*)payload)[msg->len]), 0, FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_PAYLOAD_LEN_MAX - msg->len);
    } else {
        // note: msg->len can be larger than PAYLOAD_LEN_MAX if the message has unknown extensions
        memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_PAYLOAD_LEN_MAX);
    }
#else
    // this requires that msg payload had been zero-filled before
    memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_PAYLOAD_LEN_MAX);
#endif
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_onboard_computer_status_extension_get_field_cpu_core_voltage_milliV(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[0]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_onboard_computer_status_extension_get_field_reserved1(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[2]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_onboard_computer_status_extension_get_field_reserved2(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[4]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_onboard_computer_status_extension_get_field_reserved3(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[6]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_onboard_computer_status_extension_get_field_reserved4(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[8]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_onboard_computer_status_extension_get_field_over_current(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[10]), sizeof(uint8_t));
    return r;
}





//----------------------------------------
//-- Pymavlink wrappers
//----------------------------------------
#ifdef FASTMAVLINK_PYMAVLINK_ENABLED

#define MAVLINK_MSG_ID_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION  1218

#define mavlink_openhd_onboard_computer_status_extension_t  fmav_openhd_onboard_computer_status_extension_t

#define MAVLINK_MSG_ID_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_LEN  11
#define MAVLINK_MSG_ID_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_MIN_LEN  11
#define MAVLINK_MSG_ID_1218_LEN  11
#define MAVLINK_MSG_ID_1218_MIN_LEN  11

#define MAVLINK_MSG_ID_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_CRC  239
#define MAVLINK_MSG_ID_1218_CRC  239




#if MAVLINK_COMM_NUM_BUFFERS > 0

FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_onboard_computer_status_extension_pack(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    uint16_t cpu_core_voltage_milliV, uint8_t over_current, uint16_t reserved1, uint16_t reserved2, uint16_t reserved3, uint16_t reserved4)
{
    fmav_status_t* _status = mavlink_get_channel_status(MAVLINK_COMM_0);
    return fmav_msg_openhd_onboard_computer_status_extension_pack(
        _msg, sysid, compid,
        cpu_core_voltage_milliV, over_current, reserved1, reserved2, reserved3, reserved4,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_onboard_computer_status_extension_encode(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    const mavlink_openhd_onboard_computer_status_extension_t* _payload)
{
    return mavlink_msg_openhd_onboard_computer_status_extension_pack(
        sysid,
        compid,
        _msg,
        _payload->cpu_core_voltage_milliV, _payload->over_current, _payload->reserved1, _payload->reserved2, _payload->reserved3, _payload->reserved4);
}

#endif


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_onboard_computer_status_extension_pack_txbuf(
    char* _buf,
    fmav_status_t* _status,
    uint8_t sysid,
    uint8_t compid,
    uint16_t cpu_core_voltage_milliV, uint8_t over_current, uint16_t reserved1, uint16_t reserved2, uint16_t reserved3, uint16_t reserved4)
{
    return fmav_msg_openhd_onboard_computer_status_extension_pack_to_frame_buf(
        (uint8_t*)_buf,
        sysid,
        compid,
        cpu_core_voltage_milliV, over_current, reserved1, reserved2, reserved3, reserved4,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR void mavlink_msg_openhd_onboard_computer_status_extension_decode(const mavlink_message_t* msg, mavlink_openhd_onboard_computer_status_extension_t* payload)
{
    fmav_msg_openhd_onboard_computer_status_extension_decode(payload, msg);
}

#endif // FASTMAVLINK_PYMAVLINK_ENABLED


#endif // FASTMAVLINK_MSG_OPENHD_ONBOARD_COMPUTER_STATUS_EXTENSION_H
