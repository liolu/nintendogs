#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
    u8 unk_22[0x1e];
    s16 unk_40;
} Obj;
void func_020b5cdc(Obj *base) {
    s16 i;
    s16 j;
    s16 sum;
    s16 *p;
    s16 *row;
    u8 *ptr;
    s16 f40;
    s16 t;

    ptr = (u8 *) base + 0x66;
    sum = 0;
    for (i = 0; i < 3; i++) {
        if (*(u16 *) ptr != 0) {
            sum = (s16) (sum + ptr[3]);
        }
        ptr += 4;
    }

    row = (s16 *) ((u8 *) base + 0x42);
    for (j = 0; j < 3; j++) {
        p = row + base->unk_20;
        switch (j) {
            case 0:
            case 1:
                if (sum > 0) {
                    f40 = base->unk_40;
                    t   = (s16) (f40 - sum);
                    if (t < 0) {
                        t = 0;
                    }
                    *p = *p - t * 20;
                } else {
                    *p = *p - 200;
                }
                break;
            case 2:
                if (sum > 0) {
                    f40 = base->unk_40;
                    t   = (s16) ((f40 * 120) / 100 - sum);
                    if (t < 0) {
                        t = 0;
                    }
                    *p = *p - t * 20;
                } else {
                    *p = *p - 200;
                }
                break;
        }
        if (*p < 0) {
            *p = 0;
        }
        row += 5;
    }
}
