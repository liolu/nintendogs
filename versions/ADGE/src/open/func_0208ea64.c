#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0xe];
    s32 unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
    u16 unk_20;
    u8 unk_22[0x2];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
} Obj;
extern u8 data_0215446c[];
extern s32 data_02154474;
s32 func_02070c3c(s32 arg0);
s32 func_02070bec(void **arg0, s32 arg1, s16 *arg2);
s32 func_0208e824(s32 arg0);
void func_02091d1c(s32 arg0, s32 arg1, s32 arg2);
void func_02091ce4(void);
void func_0208ea64(void) {
    Obj *base;
    Unk1 *t;
    s16 i;
    s16 old;
    s16 v;
    s16 buf;
    s32 v1;

    base = (Obj *) data_0215446c;
    if (base->unk_14 == -1) {
        return;
    }
    for (i = 0; i < 2; i = (s16) (i + 1)) {
        u16 bit = (u16) (1 << i);
        if (*(s32 *) ((u8 *) base + 0xc + i * 4) == 0 && (base->unk_04 & bit) != 0) {
            base->unk_04 &= ~bit;
        }
    }
    t = (Unk1 *) data_0215446c;
    if (data_02154474 != 0) {
        old = t->unk_02;
        func_02070bec((void **) &data_02154474, 0, (s16 *) ((u8 *) t + 2));
        v = t->unk_02;
        if (v != old && v > 0) {
            func_0208e824(v);
        }
    }
    if (base->unk_1c != 0) {
        if (base->unk_24 != 0 && *(s32 *) (base->unk_24) != 0) {
            v1 = func_02070c3c(base->unk_24);
            if (v1 == 1 || v1 == 0x28 || v1 == 0x29) {
                (base->unk_20)++;
                if (base->unk_20 > 0x3c) {
                    func_02091d1c(0x35, 1, 0);
                    base->unk_1c = 0;
                    base->unk_20 = 0;
                    base->unk_24 = 0;
                }
            }
        } else {
            base->unk_1c = 0;
            base->unk_20 = 0;
            base->unk_24 = 0;
        }
    }
    if (base->unk_28 == 0) {
        return;
    }
    if (base->unk_2c != 0 && *(s32 *) (base->unk_2c) != 0) {
        switch (func_02070c3c(base->unk_2c)) {
            case 2:
            case 0x1E:
            case 0x1F:
            case 0x20:
            case 0x2A:
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x37:
                func_02070bec((void **) base->unk_2c, 0, &buf);
                if (buf == 5) {
                    func_02091ce4();
                    base->unk_28 = 0;
                    base->unk_2c = 0;
                }
                break;
        }
    } else {
        base->unk_28 = 0;
        base->unk_2c = 0;
    }
}
