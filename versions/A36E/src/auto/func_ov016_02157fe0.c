/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u8 unk_000[4];
    u16 map[0x600];
    u8 cells[16][16];
    s32 width;
    s32 height;
    u8 colHints[8][16];
    u8 rowHints[16][8];
} Work;

extern Work *data_ov016_021591a0;

void func_ov016_02157fe0(void) {
    s32 upper;
    s32 left;
    s32 cols;
    s32 j;
    s32 count;
    s32 i;
    s32 run;
    s32 rows;

    cols = (data_ov016_021591a0->width + 1) / 2;
    rows = (data_ov016_021591a0->height + 1) / 2;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < data_ov016_021591a0->width; j++) {
            data_ov016_021591a0->colHints[i][j] = 0;
        }
    }
    for (i = 0; i < data_ov016_021591a0->height; i++) {
        for (j = 0; j < cols; j++) {
            data_ov016_021591a0->rowHints[i][j] = 0;
        }
    }
    for (i = 0; i < data_ov016_021591a0->width; i++) {
        run = count = 0;
        for (upper = rows - 1, j = data_ov016_021591a0->height - 1; j >= 0; j--) {
            if (!data_ov016_021591a0->cells[j][i] && run) {
                data_ov016_021591a0->colHints[upper--][i] = count;
                run = count = 0;
            }
            if (data_ov016_021591a0->cells[j][i] == 1) {
                run = 1;
                count++;
                if (j == 0) {
                    data_ov016_021591a0->colHints[upper][i] = count;
                }
            }
        }
    }
    for (i = 0; i < data_ov016_021591a0->height; i++) {
        left  = cols - 1;
        count = 0;
        run   = 0;
        for (j = data_ov016_021591a0->width - 1; j >= 0; j--) {
            if (data_ov016_021591a0->cells[i][j] == 0 && run != 0) {
                data_ov016_021591a0->rowHints[i][left--] = count;
                count                                    = 0;
                run                                      = 0;
            }
            if (data_ov016_021591a0->cells[i][j] == 1) {
                run = 1;
                count++;
                if (!j) {
                    data_ov016_021591a0->rowHints[i][left] = count;
                }
            }
        }
    }
    for (i = 0; i < rows; i++) {
        for (j = 0; j < data_ov016_021591a0->width; j++) {
            data_ov016_021591a0->map[(i - rows + 8) * 32 + j + 8] = data_ov016_021591a0->colHints[i][j] + 8;
        }
    }
    for (i = 0; i < data_ov016_021591a0->height; i++) {
        for (j = 0; j < cols; j++) {
            data_ov016_021591a0->map[(i + 8) * 32 + j - cols + 8] = data_ov016_021591a0->rowHints[i][j] + 8;
        }
    }
}
