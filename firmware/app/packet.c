#include "packet.h"

uint8_t crc8(const uint8_t *data, size_t len)
{
    (void)data;
    (void)len;
    /* TODO */
    return 0;
}

int packet_parse(const uint8_t buf[PACKET_LEN], packet_t *out)
{
    (void)buf;
    (void)out;
    /* TODO: check sync and CRC over bytes 0..4 */
    return -1;
}
