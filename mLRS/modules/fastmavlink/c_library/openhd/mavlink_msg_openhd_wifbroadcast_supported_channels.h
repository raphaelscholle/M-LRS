//------------------------------
// The fastMavlink library
// (c) OlliW, OlliW42, www.olliw.eu
//------------------------------

#pragma once
#ifndef FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_H
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_H


//----------------------------------------
//-- Message OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS
//----------------------------------------

// fields are ordered, as they appear on the wire
FASTMAVLINK_PACK(
typedef struct _fmav_openhd_wifbroadcast_supported_channels_t {
    uint16_t channels[60];
    uint8_t card_index;
    uint8_t bandwidths[60];
}) fmav_openhd_wifbroadcast_supported_channels_t;


#define FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS  1222

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_PAYLOAD_LEN_MAX  181
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_CRCEXTRA  150

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_FLAGS  0
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_TARGET_SYSTEM_OFS  0
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_TARGET_COMPONENT_OFS  0

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_FRAME_LEN_MAX  206

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_FIELD_CHANNELS_NUM  60 // number of elements in array
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_FIELD_CHANNELS_LEN  120 // length of array = number of bytes
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_FIELD_BANDWIDTHS_NUM  60 // number of elements in array
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_FIELD_BANDWIDTHS_LEN  60 // length of array = number of bytes

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_FIELD_CHANNELS_OFS  0
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_FIELD_CARD_INDEX_OFS  120
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_FIELD_BANDWIDTHS_OFS  121


//----------------------------------------
//-- Message OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS pack,encode routines, for sending
//----------------------------------------

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_supported_channels_pack(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    uint8_t card_index, const uint16_t* channels, const uint8_t* bandwidths,
    fmav_status_t* _status)
{
    fmav_openhd_wifbroadcast_supported_channels_t* _payload = (fmav_openhd_wifbroadcast_supported_channels_t*)_msg->payload;

    _payload->card_index = card_index;
    memcpy(&(_payload->channels), channels, sizeof(uint16_t)*60);
    memcpy(&(_payload->bandwidths), bandwidths, sizeof(uint8_t)*60);

    _msg->sysid = sysid;
    _msg->compid = compid;
    _msg->msgid = FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS;
    _msg->target_sysid = 0;
    _msg->target_compid = 0;
    _msg->crc_extra = FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_CRCEXTRA;
    _msg->payload_max_len = FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_PAYLOAD_LEN_MAX;

    return fmav_finalize_msg(_msg, _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_supported_channels_encode(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_wifbroadcast_supported_channels_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_wifbroadcast_supported_channels_pack(
        _msg, sysid, compid,
        _payload->card_index, _payload->channels, _payload->bandwidths,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_supported_channels_pack_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    uint8_t card_index, const uint16_t* channels, const uint8_t* bandwidths,
    fmav_status_t* _status)
{
    fmav_openhd_wifbroadcast_supported_channels_t* _payload = (fmav_openhd_wifbroadcast_supported_channels_t*)(&_buf[FASTMAVLINK_HEADER_V2_LEN]);

    _payload->card_index = card_index;
    memcpy(&(_payload->channels), channels, sizeof(uint16_t)*60);
    memcpy(&(_payload->bandwidths), bandwidths, sizeof(uint8_t)*60);

    _buf[5] = sysid;
    _buf[6] = compid;
    _buf[7] = (uint8_t)FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS;
    _buf[8] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS >> 8);
    _buf[9] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS >> 16);

    return fmav_finalize_frame_buf(
        _buf,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_supported_channels_encode_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_wifbroadcast_supported_channels_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_wifbroadcast_supported_channels_pack_to_frame_buf(
        _buf, sysid, compid,
        _payload->card_index, _payload->channels, _payload->bandwidths,
        _status);
}


#ifdef FASTMAVLINK_SERIAL_WRITE_CHAR

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_supported_channels_pack_to_serial(
    uint8_t sysid,
    uint8_t compid,
    uint8_t card_index, const uint16_t* channels, const uint8_t* bandwidths,
    fmav_status_t* _status)
{
    fmav_openhd_wifbroadcast_supported_channels_t _payload;

    _payload.card_index = card_index;
    memcpy(&(_payload.channels), channels, sizeof(uint16_t)*60);
    memcpy(&(_payload.bandwidths), bandwidths, sizeof(uint8_t)*60);

    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)&_payload,
        FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_supported_channels_encode_to_serial(
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_wifbroadcast_supported_channels_t* _payload,
    fmav_status_t* _status)
{
    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)_payload,
        FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_CRCEXTRA,
        _status);
}
#endif


//----------------------------------------
//-- Message OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS decode routines, for receiving
//----------------------------------------
// For these functions to work correctly, the msg payload must be zero-filled.
// Call the helper fmav_msg_zerofill() if needed, or set FASTMAVLINK_ALWAYS_ZEROFILL to 1
// Note that the parse functions do zero-fill the msg payload, but that message generator functions
// do not. This means that for the msg obtained from parsing the below functions can safely be used,
// but that this is not so for the msg obtained from pack/encode functions.

FASTMAVLINK_FUNCTION_DECORATOR void fmav_msg_openhd_wifbroadcast_supported_channels_decode(fmav_openhd_wifbroadcast_supported_channels_t* payload, const fmav_message_t* msg)
{
#if FASTMAVLINK_ALWAYS_ZEROFILL
    if (msg->len < FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_PAYLOAD_LEN_MAX) {
        memcpy(payload, msg->payload, msg->len);
        // ensure that returned payload is zero-filled
        memset(&(((uint8_t*)payload)[msg->len]), 0, FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_PAYLOAD_LEN_MAX - msg->len);
    } else {
        // note: msg->len can be larger than PAYLOAD_LEN_MAX if the message has unknown extensions
        memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_PAYLOAD_LEN_MAX);
    }
#else
    // this requires that msg payload had been zero-filled before
    memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_PAYLOAD_LEN_MAX);
#endif
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_wifbroadcast_supported_channels_get_field_card_index(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[120]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t* fmav_msg_openhd_wifbroadcast_supported_channels_get_field_channels_ptr(const fmav_message_t* msg)
{
    return (uint16_t*)&(msg->payload[0]);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_supported_channels_get_field_channels(uint16_t index, const fmav_message_t* msg)
{
    if (index >= FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_FIELD_CHANNELS_NUM) return 0;
    return ((uint16_t*)&(msg->payload[0]))[index];
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t* fmav_msg_openhd_wifbroadcast_supported_channels_get_field_bandwidths_ptr(const fmav_message_t* msg)
{
    return (uint8_t*)&(msg->payload[121]);
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_wifbroadcast_supported_channels_get_field_bandwidths(uint16_t index, const fmav_message_t* msg)
{
    if (index >= FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_FIELD_BANDWIDTHS_NUM) return 0;
    return ((uint8_t*)&(msg->payload[121]))[index];
}


//----------------------------------------
//-- Pymavlink wrappers
//----------------------------------------
#ifdef FASTMAVLINK_PYMAVLINK_ENABLED

#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS  1222

#define mavlink_openhd_wifbroadcast_supported_channels_t  fmav_openhd_wifbroadcast_supported_channels_t

#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_LEN  181
#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_MIN_LEN  181
#define MAVLINK_MSG_ID_1222_LEN  181
#define MAVLINK_MSG_ID_1222_MIN_LEN  181

#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_CRC  150
#define MAVLINK_MSG_ID_1222_CRC  150

#define MAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_FIELD_CHANNELS_LEN 60
#define MAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_FIELD_BANDWIDTHS_LEN 60


#if MAVLINK_COMM_NUM_BUFFERS > 0

FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_wifbroadcast_supported_channels_pack(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    uint8_t card_index, const uint16_t* channels, const uint8_t* bandwidths)
{
    fmav_status_t* _status = mavlink_get_channel_status(MAVLINK_COMM_0);
    return fmav_msg_openhd_wifbroadcast_supported_channels_pack(
        _msg, sysid, compid,
        card_index, channels, bandwidths,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_wifbroadcast_supported_channels_encode(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    const mavlink_openhd_wifbroadcast_supported_channels_t* _payload)
{
    return mavlink_msg_openhd_wifbroadcast_supported_channels_pack(
        sysid,
        compid,
        _msg,
        _payload->card_index, _payload->channels, _payload->bandwidths);
}

#endif


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_wifbroadcast_supported_channels_pack_txbuf(
    char* _buf,
    fmav_status_t* _status,
    uint8_t sysid,
    uint8_t compid,
    uint8_t card_index, const uint16_t* channels, const uint8_t* bandwidths)
{
    return fmav_msg_openhd_wifbroadcast_supported_channels_pack_to_frame_buf(
        (uint8_t*)_buf,
        sysid,
        compid,
        card_index, channels, bandwidths,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR void mavlink_msg_openhd_wifbroadcast_supported_channels_decode(const mavlink_message_t* msg, mavlink_openhd_wifbroadcast_supported_channels_t* payload)
{
    fmav_msg_openhd_wifbroadcast_supported_channels_decode(payload, msg);
}

#endif // FASTMAVLINK_PYMAVLINK_ENABLED


#endif // FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SUPPORTED_CHANNELS_H
