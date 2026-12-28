#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
} Unk3;

typedef struct {
    u8 unk_00[0x22];
    s16 unk_22;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    u16 unk_24;
    u16 unk_26;
} Obj;
void func_0209be10(s32 arg0, s32 arg1);
void func_0209bd88(s32 arg0);
void func_0209c154(s16 arg0);
void func_020a05ac(s32 arg0);
s32 func_0209a4f8(s32 arg0, s32 arg1);
s32 func_0209a310(Obj *arg0, s32 arg1, s32 arg2) {
    Unk2 *p50 = (Unk2 *) (data_0215362c);
    Unk3 *p00 = (Unk3 *) (data_021535dc);
    u8 *p54;
    Unk1 *entry;
    s16 type;
    u8 b;
    s32 res = -1;

    entry = (Unk1 *) (data_0213ec58[arg0->unk_24]);
    type  = entry->unk_02;
    b     = entry->unk_01;

    if (type != -1) {
        p54 = data_02153630;
        switch (type) {
            case 0x21:
                if (arg2 == 0) {
                    if (*(s32 *) p54 != 0 && p50->unk_22 != 0x40) {
                        func_0209be10(0x40, 0x3C);
                        func_0209bd88(0xE6);
                    }
                    return -1;
                }
                if (*(s32 *) p54 == 0) {
                    func_0209c154(0x21);
                    break;
                }
                if (p50->unk_22 == 0x7F) {
                    break;
                }
                if (arg2 == 0) {
                    break;
                }
                func_0209be10(0x7F, 0x1E);
                func_0209bd88(0x100);
                break;

            case 8:
            case 0x1A:
            case 0x20:
                if ((u32) (arg1 - 4) > 1) {
                    break;
                }
                if (*(s32 *) p54 == 0) {
                    func_0209c154(type);
                } else {
                    if (p50->unk_22 == 0x7F) {
                        break;
                    }
                    if (arg2 == 0) {
                        break;
                    }
                    func_0209be10(0x7F, 0x1E);
                    func_0209bd88(0x100);
                }
                break;
        }
    }

    if (b == 0x1E) {
        func_020a05ac(arg2);
    }
    if (b == 0x19 && arg1 == 6) {
        p00->unk_24 = 1;
        p00->unk_28 = arg2;
        p00->unk_2c = 0;
    } else {
        res = func_0209a4f8((s32) arg0, arg1);
    }
    if (res == -1) {
        return -1;
    }
    if (arg2 < 0) {
        arg2 = -arg2;
    }
    *(s32 *) ((s32) arg0 + res * 4 + 0x28) = arg2;
    arg0->unk_26                           = (u16) (arg0->unk_26 | (1 << res));
    return res;
}
