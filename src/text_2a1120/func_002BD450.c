/* profile: opt_300 */
#include "func_002BD450.h"

extern const char D_003513C0[];
s32 func_0011B418(const char *, ...);
void *memcpy(void *, const void *, u32);
void *memset(void *, s32, u32);

/* For a full copy use separate width * height buffers and at least two rows. */
s32 func_002BD450(s32 width, s32 height, const u8 *src, u8 *dst) {
    u8 input[8192];
    u8 output[8192];
    s32 x, j, i, cols, rows, y, outWidth, outHeight;
    TileAddress readAddr, writeAddr;
    u8 *tile;

    for (i = 0; i < 11; i++) {
        if (width == (1024 >> i)) {
            break;
        }
    }
    if (i == 11) {
        func_0011B418(D_003513C0);
        return 0;
    }
    for (i = 0; i < 11; i++) {
        if (height == (1024 >> i)) {
            break;
        }
    }
    if (i == 11) {
        func_0011B418(D_003513C0);
        return 0;
    }
    memset(input, 0, sizeof(input));
    memset(output, 0, sizeof(output));
    cols = (width - 1) / 128 + 1;
    rows = (height - 1) / 64 + 1;
    if (cols == 1) {
        outWidth = width * 2;
    } else {
        width = 128;
        outWidth = 256;
    }
    if (rows == 1) {
        outHeight = height / 2;
    } else {
        height = 64;
        outHeight = 32;
    }

    for (y = 0; y < rows; y++) {
        for (x = 0; x < cols; x++) {
            tile = input;
            readAddr = (TileAddress)(src + y * (cols * (width * 64)) + width * x);
            for (j = 0; j < height; j++) {
                memcpy(tile, (const void *)readAddr, width);
                readAddr += width * cols;
                tile += 128;
            }
            func_002BD9E0(128, 64, input, output);
            tile = output;
            writeAddr = (TileAddress)(dst + y * (cols * (outWidth * outHeight)) + outWidth * x);
            for (j = 0; j < outHeight; j++) {
                memcpy((void *)writeAddr, tile, outWidth);
                tile += 256;
                writeAddr += outWidth * cols;
            }
        }
    }
    return 1;
}
