#include <stdio.h>
#include <stdint.h>

uint8_t calculate_crc(uint8_t data)
{
    uint8_t crc = 0x00;

    crc ^= data;

    for (int i = 0; i < 8; i++)
    {
        if (crc & 0x80)
        {
            crc = (crc << 1) ^ 0x07;
        }
        else
        {
            crc = crc << 1;
        }
    }

    return crc;
}

int main(void)
{
    uint8_t data = 0xAB;

    uint8_t result = calculate_crc(data);

    printf("Data: 0x%02X\n", data);
    printf("CRC:  0x%02X\n", result);

    return 0;
}
