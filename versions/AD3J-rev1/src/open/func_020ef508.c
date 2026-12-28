#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;
extern s32 data_02154efc[];
extern s32 data_02154ef4[];
void func_02072320(void *arg0, s32 arg1);
void func_020ef508(s32 arg0) {
    s16 i;
    Obj *base;
    s32 *p;

    base = (Obj *) data_02154ef4;
    if (data_02154efc[0] != 0) {
        func_02072320(data_02154efc, arg0);
    }
    p = (s32 *) ((u8 *) (s32 *) base + 0xc);
    i = 0;
    for (; i < 2; i = (s16) (i + 1)) {
        if (M2C_FIELD((u8 *) (s32 *) base + i * 4, s32 *, 0xc) != 0) {
            func_02072320(p, arg0);
        }
        p++;
    }
    base->unk_14 = -1;
}
