//------------------------------
// The fastMavlink library
// (c) OlliW, OlliW42, www.olliw.eu
//------------------------------

#pragma once
#ifndef FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_H
#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_H


//----------------------------------------
//-- Message OPENHD_STATS_WB_VIDEO_GROUND
//----------------------------------------

// fields are ordered, as they appear on the wire
FASTMAVLINK_PACK(
typedef struct _fmav_openhd_stats_wb_video_ground_t {
    int32_t curr_incoming_bitrate;
    uint32_t count_blocks_total;
    uint32_t count_blocks_lost;
    uint32_t count_blocks_recovered;
    uint32_t count_fragments_recovered;
    int32_t dummy2;
    int16_t dummy1;
    uint8_t link_index;
    int8_t dummy0;
}) fmav_openhd_stats_wb_video_ground_t;


#define FASTMAVLINK_MSG_ID_OPENHD_STATS_WB_VIDEO_GROUND  1216

#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_PAYLOAD_LEN_MAX  28
#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_CRCEXTRA  45

#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_FLAGS  0
#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_TARGET_SYSTEM_OFS  0
#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_TARGET_COMPONENT_OFS  0

#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_FRAME_LEN_MAX  53



#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_FIELD_CURR_INCOMING_BITRATE_OFS  0
#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_FIELD_COUNT_BLOCKS_TOTAL_OFS  4
#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_FIELD_COUNT_BLOCKS_LOST_OFS  8
#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_FIELD_COUNT_BLOCKS_RECOVERED_OFS  12
#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_FIELD_COUNT_FRAGMENTS_RECOVERED_OFS  16
#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_FIELD_DUMMY2_OFS  20
#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_FIELD_DUMMY1_OFS  24
#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_FIELD_LINK_INDEX_OFS  26
#define FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_FIELD_DUMMY0_OFS  27


//----------------------------------------
//-- Message OPENHD_STATS_WB_VIDEO_GROUND pack,encode routines, for sending
//----------------------------------------

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_wb_video_ground_pack(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    uint8_t link_index, int32_t curr_incoming_bitrate, uint32_t count_blocks_total, uint32_t count_blocks_lost, uint32_t count_blocks_recovered, uint32_t count_fragments_recovered, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_stats_wb_video_ground_t* _payload = (fmav_openhd_stats_wb_video_ground_t*)_msg->payload;

    _payload->curr_incoming_bitrate = curr_incoming_bitrate;
    _payload->count_blocks_total = count_blocks_total;
    _payload->count_blocks_lost = count_blocks_lost;
    _payload->count_blocks_recovered = count_blocks_recovered;
    _payload->count_fragments_recovered = count_fragments_recovered;
    _payload->dummy2 = dummy2;
    _payload->dummy1 = dummy1;
    _payload->link_index = link_index;
    _payload->dummy0 = dummy0;


    _msg->sysid = sysid;
    _msg->compid = compid;
    _msg->msgid = FASTMAVLINK_MSG_ID_OPENHD_STATS_WB_VIDEO_GROUND;
    _msg->target_sysid = 0;
    _msg->target_compid = 0;
    _msg->crc_extra = FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_CRCEXTRA;
    _msg->payload_max_len = FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_PAYLOAD_LEN_MAX;

    return fmav_finalize_msg(_msg, _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_wb_video_ground_encode(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_stats_wb_video_ground_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_stats_wb_video_ground_pack(
        _msg, sysid, compid,
        _payload->link_index, _payload->curr_incoming_bitrate, _payload->count_blocks_total, _payload->count_blocks_lost, _payload->count_blocks_recovered, _payload->count_fragments_recovered, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_wb_video_ground_pack_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    uint8_t link_index, int32_t curr_incoming_bitrate, uint32_t count_blocks_total, uint32_t count_blocks_lost, uint32_t count_blocks_recovered, uint32_t count_fragments_recovered, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_stats_wb_video_ground_t* _payload = (fmav_openhd_stats_wb_video_ground_t*)(&_buf[FASTMAVLINK_HEADER_V2_LEN]);

    _payload->curr_incoming_bitrate = curr_incoming_bitrate;
    _payload->count_blocks_total = count_blocks_total;
    _payload->count_blocks_lost = count_blocks_lost;
    _payload->count_blocks_recovered = count_blocks_recovered;
    _payload->count_fragments_recovered = count_fragments_recovered;
    _payload->dummy2 = dummy2;
    _payload->dummy1 = dummy1;
    _payload->link_index = link_index;
    _payload->dummy0 = dummy0;


    _buf[5] = sysid;
    _buf[6] = compid;
    _buf[7] = (uint8_t)FASTMAVLINK_MSG_ID_OPENHD_STATS_WB_VIDEO_GROUND;
    _buf[8] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_STATS_WB_VIDEO_GROUND >> 8);
    _buf[9] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_STATS_WB_VIDEO_GROUND >> 16);

    return fmav_finalize_frame_buf(
        _buf,
        FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_wb_video_ground_encode_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_stats_wb_video_ground_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_stats_wb_video_ground_pack_to_frame_buf(
        _buf, sysid, compid,
        _payload->link_index, _payload->curr_incoming_bitrate, _payload->count_blocks_total, _payload->count_blocks_lost, _payload->count_blocks_recovered, _payload->count_fragments_recovered, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


#ifdef FASTMAVLINK_SERIAL_WRITE_CHAR

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_wb_video_ground_pack_to_serial(
    uint8_t sysid,
    uint8_t compid,
    uint8_t link_index, int32_t curr_incoming_bitrate, uint32_t count_blocks_total, uint32_t count_blocks_lost, uint32_t count_blocks_recovered, uint32_t count_fragments_recovered, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_stats_wb_video_ground_t _payload;

    _payload.curr_incoming_bitrate = curr_incoming_bitrate;
    _payload.count_blocks_total = count_blocks_total;
    _payload.count_blocks_lost = count_blocks_lost;
    _payload.count_blocks_recovered = count_blocks_recovered;
    _payload.count_fragments_recovered = count_fragments_recovered;
    _payload.dummy2 = dummy2;
    _payload.dummy1 = dummy1;
    _payload.link_index = link_index;
    _payload.dummy0 = dummy0;


    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)&_payload,
        FASTMAVLINK_MSG_ID_OPENHD_STATS_WB_VIDEO_GROUND,
        FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_stats_wb_video_ground_encode_to_serial(
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_stats_wb_video_ground_t* _payload,
    fmav_status_t* _status)
{
    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)_payload,
        FASTMAVLINK_MSG_ID_OPENHD_STATS_WB_VIDEO_GROUND,
        FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_CRCEXTRA,
        _status);
}
#endif


//----------------------------------------
//-- Message OPENHD_STATS_WB_VIDEO_GROUND decode routines, for receiving
//----------------------------------------
// For these functions to work correctly, the msg payload must be zero-filled.
// Call the helper fmav_msg_zerofill() if needed, or set FASTMAVLINK_ALWAYS_ZEROFILL to 1
// Note that the parse functions do zero-fill the msg payload, but that message generator functions
// do not. This means that for the msg obtained from parsing the below functions can safely be used,
// but that this is not so for the msg obtained from pack/encode functions.

FASTMAVLINK_FUNCTION_DECORATOR void fmav_msg_openhd_stats_wb_video_ground_decode(fmav_openhd_stats_wb_video_ground_t* payload, const fmav_message_t* msg)
{
#if FASTMAVLINK_ALWAYS_ZEROFILL
    if (msg->len < FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_PAYLOAD_LEN_MAX) {
        memcpy(payload, msg->payload, msg->len);
        // ensure that returned payload is zero-filled
        memset(&(((uint8_t*)payload)[msg->len]), 0, FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_PAYLOAD_LEN_MAX - msg->len);
    } else {
        // note: msg->len can be larger than PAYLOAD_LEN_MAX if the message has unknown extensions
        memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_PAYLOAD_LEN_MAX);
    }
#else
    // this requires that msg payload had been zero-filled before
    memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_PAYLOAD_LEN_MAX);
#endif
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_stats_wb_video_ground_get_field_curr_incoming_bitrate(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[0]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint32_t fmav_msg_openhd_stats_wb_video_ground_get_field_count_blocks_total(const fmav_message_t* msg)
{
    uint32_t r;
    memcpy(&r, &(msg->payload[4]), sizeof(uint32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint32_t fmav_msg_openhd_stats_wb_video_ground_get_field_count_blocks_lost(const fmav_message_t* msg)
{
    uint32_t r;
    memcpy(&r, &(msg->payload[8]), sizeof(uint32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint32_t fmav_msg_openhd_stats_wb_video_ground_get_field_count_blocks_recovered(const fmav_message_t* msg)
{
    uint32_t r;
    memcpy(&r, &(msg->payload[12]), sizeof(uint32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint32_t fmav_msg_openhd_stats_wb_video_ground_get_field_count_fragments_recovered(const fmav_message_t* msg)
{
    uint32_t r;
    memcpy(&r, &(msg->payload[16]), sizeof(uint32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_stats_wb_video_ground_get_field_dummy2(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[20]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int16_t fmav_msg_openhd_stats_wb_video_ground_get_field_dummy1(const fmav_message_t* msg)
{
    int16_t r;
    memcpy(&r, &(msg->payload[24]), sizeof(int16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_stats_wb_video_ground_get_field_link_index(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[26]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_stats_wb_video_ground_get_field_dummy0(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[27]), sizeof(int8_t));
    return r;
}





//----------------------------------------
//-- Pymavlink wrappers
//----------------------------------------
#ifdef FASTMAVLINK_PYMAVLINK_ENABLED

#define MAVLINK_MSG_ID_OPENHD_STATS_WB_VIDEO_GROUND  1216

#define mavlink_openhd_stats_wb_video_ground_t  fmav_openhd_stats_wb_video_ground_t

#define MAVLINK_MSG_ID_OPENHD_STATS_WB_VIDEO_GROUND_LEN  28
#define MAVLINK_MSG_ID_OPENHD_STATS_WB_VIDEO_GROUND_MIN_LEN  28
#define MAVLINK_MSG_ID_1216_LEN  28
#define MAVLINK_MSG_ID_1216_MIN_LEN  28

#define MAVLINK_MSG_ID_OPENHD_STATS_WB_VIDEO_GROUND_CRC  45
#define MAVLINK_MSG_ID_1216_CRC  45




#if MAVLINK_COMM_NUM_BUFFERS > 0

FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_stats_wb_video_ground_pack(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    uint8_t link_index, int32_t curr_incoming_bitrate, uint32_t count_blocks_total, uint32_t count_blocks_lost, uint32_t count_blocks_recovered, uint32_t count_fragments_recovered, int8_t dummy0, int16_t dummy1, int32_t dummy2)
{
    fmav_status_t* _status = mavlink_get_channel_status(MAVLINK_COMM_0);
    return fmav_msg_openhd_stats_wb_video_ground_pack(
        _msg, sysid, compid,
        link_index, curr_incoming_bitrate, count_blocks_total, count_blocks_lost, count_blocks_recovered, count_fragments_recovered, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_stats_wb_video_ground_encode(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    const mavlink_openhd_stats_wb_video_ground_t* _payload)
{
    return mavlink_msg_openhd_stats_wb_video_ground_pack(
        sysid,
        compid,
        _msg,
        _payload->link_index, _payload->curr_incoming_bitrate, _payload->count_blocks_total, _payload->count_blocks_lost, _payload->count_blocks_recovered, _payload->count_fragments_recovered, _payload->dummy0, _payload->dummy1, _payload->dummy2);
}

#endif


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_stats_wb_video_ground_pack_txbuf(
    char* _buf,
    fmav_status_t* _status,
    uint8_t sysid,
    uint8_t compid,
    uint8_t link_index, int32_t curr_incoming_bitrate, uint32_t count_blocks_total, uint32_t count_blocks_lost, uint32_t count_blocks_recovered, uint32_t count_fragments_recovered, int8_t dummy0, int16_t dummy1, int32_t dummy2)
{
    return fmav_msg_openhd_stats_wb_video_ground_pack_to_frame_buf(
        (uint8_t*)_buf,
        sysid,
        compid,
        link_index, curr_incoming_bitrate, count_blocks_total, count_blocks_lost, count_blocks_recovered, count_fragments_recovered, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR void mavlink_msg_openhd_stats_wb_video_ground_decode(const mavlink_message_t* msg, mavlink_openhd_stats_wb_video_ground_t* payload)
{
    fmav_msg_openhd_stats_wb_video_ground_decode(payload, msg);
}

#endif // FASTMAVLINK_PYMAVLINK_ENABLED


#endif // FASTMAVLINK_MSG_OPENHD_STATS_WB_VIDEO_GROUND_H
