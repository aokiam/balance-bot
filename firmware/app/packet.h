#ifndef PACKET_H
#define PACKET_H
#include <stddef.h>
#include <stdint.h>
#define PACKET_LEN  6
#define PACKET_SYNC 0xA5
#define PACKET_FLAG_ENABLE 0x01
typedef struct {
    uint8_t seq; 
    int8_t lean, turn; 
    uint8_t flags;
} packet_t;
uint8_t crc8(const uint8_t *data, size_t len);
int packet_parse(const uint8_t buf[PACKET_LEN], packet_t *out);
#endif
