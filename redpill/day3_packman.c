#include <stdio.h>
#include <stdint.h>

#define MASK_RED 0xF800 // 1111 1000 0000 0000
#define MASK_GREEN 0x07E0 // 0000 0111 1110 0000
#define MASK_BLUE 0x001F // 0000 0000 0001 1111
void parse_rgb565(uint16_t pixel)
{
    uint16_t red = (pixel & MASK_RED) >> 11;
    uint16_t green = (pixel & MASK_GREEN) >> 5;
    uint16_t blue = (pixel & MASK_BLUE);

    uint8_t r8 = (red << 3);
    uint8_t g8 = (green << 2);
    uint8_t b8 = (blue << 3);

    printf("Input : 0x%04x\r\n", pixel);
    printf("[Raw Value] R : %2d (0x%02x), G : %2d (0x%02x), B : %2d (0x%02x)\r\n",
        red, r8, green, g8, blue, b8);
    printf("[8-bit Ext] R : %3d, G : %3d, B : %3d\r\n",r8, g8, b8);



}
int main(int argc, char const *argv[])
{
    printf("=== Day 3: Packed Data Parsing (RGB565) =====\r\n");
    parse_rgb565(0xFFFF);
    parse_rgb565(0xF800);
    parse_rgb565(0x07E0);
    parse_rgb565(0x1234);

    return 0;
}