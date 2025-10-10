//------------------------------
// The fastMavlink library
// (c) OlliW, OlliW42, www.olliw.eu
//------------------------------

#pragma once
#ifndef FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_H
#define FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_H


//----------------------------------------
//-- Message OPENHD_VERSION_MESSAGE
//----------------------------------------

// fields are ordered, as they appear on the wire
FASTMAVLINK_PACK(
typedef struct _fmav_openhd_version_message_t {
    uint8_t major;
    uint8_t minor;
    uint8_t patch;
    uint8_t release_type;
    uint8_t dummy;
}) fmav_openhd_version_message_t;


#define FASTMAVLINK_MSG_ID_OPENHD_VERSION_MESSAGE  1221

#define FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_PAYLOAD_LEN_MAX  5
#define FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_CRCEXTRA  246

#define FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_FLAGS  0
#define FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_TARGET_SYSTEM_OFS  0
#define FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_TARGET_COMPONENT_OFS  0

#define FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_FRAME_LEN_MAX  30



#define FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_FIELD_MAJOR_OFS  0
#define FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_FIELD_MINOR_OFS  1
#define FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_FIELD_PATCH_OFS  2
#define FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_FIELD_RELEASE_TYPE_OFS  3
#define FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_FIELD_DUMMY_OFS  4


//----------------------------------------
//-- Message OPENHD_VERSION_MESSAGE pack,encode routines, for sending
//----------------------------------------

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_version_message_pack(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    uint8_t major, uint8_t minor, uint8_t patch, uint8_t release_type, uint8_t dummy,
    fmav_status_t* _status)
{
    fmav_openhd_version_message_t* _payload = (fmav_openhd_version_message_t*)_msg->payload;

    _payload->major = major;
    _payload->minor = minor;
    _payload->patch = patch;
    _payload->release_type = release_type;
    _payload->dummy = dummy;


    _msg->sysid = sysid;
    _msg->compid = compid;
    _msg->msgid = FASTMAVLINK_MSG_ID_OPENHD_VERSION_MESSAGE;
    _msg->target_sysid = 0;
    _msg->target_compid = 0;
    _msg->crc_extra = FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_CRCEXTRA;
    _msg->payload_max_len = FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_PAYLOAD_LEN_MAX;

    return fmav_finalize_msg(_msg, _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_version_message_encode(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_version_message_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_version_message_pack(
        _msg, sysid, compid,
        _payload->major, _payload->minor, _payload->patch, _payload->release_type, _payload->dummy,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_version_message_pack_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    uint8_t major, uint8_t minor, uint8_t patch, uint8_t release_type, uint8_t dummy,
    fmav_status_t* _status)
{
    fmav_openhd_version_message_t* _payload = (fmav_openhd_version_message_t*)(&_buf[FASTMAVLINK_HEADER_V2_LEN]);

    _payload->major = major;
    _payload->minor = minor;
    _payload->patch = patch;
    _payload->release_type = release_type;
    _payload->dummy = dummy;


    _buf[5] = sysid;
    _buf[6] = compid;
    _buf[7] = (uint8_t)FASTMAVLINK_MSG_ID_OPENHD_VERSION_MESSAGE;
    _buf[8] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_VERSION_MESSAGE >> 8);
    _buf[9] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_VERSION_MESSAGE >> 16);

    return fmav_finalize_frame_buf(
        _buf,
        FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_version_message_encode_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_version_message_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_version_message_pack_to_frame_buf(
        _buf, sysid, compid,
        _payload->major, _payload->minor, _payload->patch, _payload->release_type, _payload->dummy,
        _status);
}


#ifdef FASTMAVLINK_SERIAL_WRITE_CHAR

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_version_message_pack_to_serial(
    uint8_t sysid,
    uint8_t compid,
    uint8_t major, uint8_t minor, uint8_t patch, uint8_t release_type, uint8_t dummy,
    fmav_status_t* _status)
{
    fmav_openhd_version_message_t _payload;

    _payload.major = major;
    _payload.minor = minor;
    _payload.patch = patch;
    _payload.release_type = release_type;
    _payload.dummy = dummy;


    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)&_payload,
        FASTMAVLINK_MSG_ID_OPENHD_VERSION_MESSAGE,
        FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_version_message_encode_to_serial(
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_version_message_t* _payload,
    fmav_status_t* _status)
{
    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)_payload,
        FASTMAVLINK_MSG_ID_OPENHD_VERSION_MESSAGE,
        FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_CRCEXTRA,
        _status);
}
#endif


//----------------------------------------
//-- Message OPENHD_VERSION_MESSAGE decode routines, for receiving
//----------------------------------------
// For these functions to work correctly, the msg payload must be zero-filled.
// Call the helper fmav_msg_zerofill() if needed, or set FASTMAVLINK_ALWAYS_ZEROFILL to 1
// Note that the parse functions do zero-fill the msg payload, but that message generator functions
// do not. This means that for the msg obtained from parsing the below functions can safely be used,
// but that this is not so for the msg obtained from pack/encode functions.

FASTMAVLINK_FUNCTION_DECORATOR void fmav_msg_openhd_version_message_decode(fmav_openhd_version_message_t* payload, const fmav_message_t* msg)
{
#if FASTMAVLINK_ALWAYS_ZEROFILL
    if (msg->len < FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_PAYLOAD_LEN_MAX) {
        memcpy(payload, msg->payload, msg->len);
        // ensure that returned payload is zero-filled
        memset(&(((uint8_t*)payload)[msg->len]), 0, FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_PAYLOAD_LEN_MAX - msg->len);
    } else {
        // note: msg->len can be larger than PAYLOAD_LEN_MAX if the message has unknown extensions
        memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_PAYLOAD_LEN_MAX);
    }
#else
    // this requires that msg payload had been zero-filled before
    memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_PAYLOAD_LEN_MAX);
#endif
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_version_message_get_field_major(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[0]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_version_message_get_field_minor(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[1]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_version_message_get_field_patch(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[2]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_version_message_get_field_release_type(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[3]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_version_message_get_field_dummy(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[4]), sizeof(uint8_t));
    return r;
}





//----------------------------------------
//-- Pymavlink wrappers
//----------------------------------------
#ifdef FASTMAVLINK_PYMAVLINK_ENABLED

#define MAVLINK_MSG_ID_OPENHD_VERSION_MESSAGE  1221

#define mavlink_openhd_version_message_t  fmav_openhd_version_message_t

#define MAVLINK_MSG_ID_OPENHD_VERSION_MESSAGE_LEN  5
#define MAVLINK_MSG_ID_OPENHD_VERSION_MESSAGE_MIN_LEN  5
#define MAVLINK_MSG_ID_1221_LEN  5
#define MAVLINK_MSG_ID_1221_MIN_LEN  5

#define MAVLINK_MSG_ID_OPENHD_VERSION_MESSAGE_CRC  246
#define MAVLINK_MSG_ID_1221_CRC  246




#if MAVLINK_COMM_NUM_BUFFERS > 0

FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_version_message_pack(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    uint8_t major, uint8_t minor, uint8_t patch, uint8_t release_type, uint8_t dummy)
{
    fmav_status_t* _status = mavlink_get_channel_status(MAVLINK_COMM_0);
    return fmav_msg_openhd_version_message_pack(
        _msg, sysid, compid,
        major, minor, patch, release_type, dummy,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_version_message_encode(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    const mavlink_openhd_version_message_t* _payload)
{
    return mavlink_msg_openhd_version_message_pack(
        sysid,
        compid,
        _msg,
        _payload->major, _payload->minor, _payload->patch, _payload->release_type, _payload->dummy);
}

#endif


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_version_message_pack_txbuf(
    char* _buf,
    fmav_status_t* _status,
    uint8_t sysid,
    uint8_t compid,
    uint8_t major, uint8_t minor, uint8_t patch, uint8_t release_type, uint8_t dummy)
{
    return fmav_msg_openhd_version_message_pack_to_frame_buf(
        (uint8_t*)_buf,
        sysid,
        compid,
        major, minor, patch, release_type, dummy,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR void mavlink_msg_openhd_version_message_decode(const mavlink_message_t* msg, mavlink_openhd_version_message_t* payload)
{
    fmav_msg_openhd_version_message_decode(payload, msg);
}

#endif // FASTMAVLINK_PYMAVLINK_ENABLED


#endif // FASTMAVLINK_MSG_OPENHD_VERSION_MESSAGE_H
