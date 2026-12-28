/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x98];
    s8 unk_98;
    u8 unk_99[0xa];
    u8 unk_a3;
    u8 unk_a4;
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
    u8 unk_fe[0x24];
    u16 unk_122;
    u8 unk_124[0x68];
    s32 unk_18c;
    u8 unk_190[0x4];
    s32 unk_194;
    u8 unk_198[0xc];
    s32 unk_1a4;
    u8 unk_1a8[0x4];
    s32 unk_1ac;
    u8 unk_1b0[0xbc];
    s32 unk_26c;
    s32 unk_270;
    s32 unk_274;
    u8 unk_278[0x28];
    s32 unk_2a0;
    s32 unk_2a4;
    s32 unk_2a8;
} Obj;

typedef struct {
    s32 a, b, c;
} V3;

s32 func_0201dc8c(void *);
s32 func_0201dee4(void *, s32);
void func_020245d4(void *);
s32 func_0202794c(void *, s32);
void func_02032520(void *, s32);
void func_020332c0(void *);
u32 func_020336b4(void *);
void func_020344fc(void *);
void func_020399d8(void *, s32);

void func_ov003_0217a130(Obj *arg0) {
    s32 t;
    s32 lim;

    t                             = func_0201dee4((u8 *) arg0, 0x23);
    *(V3 *) ((u8 *) arg0 + 0x3B4) = *(V3 *) ((u8 *) arg0 + 0x360);
    if (arg0->unk_98 == 7) {
        (arg0->unk_26c) = (arg0->unk_2a0) + ((arg0->unk_18c) - (arg0->unk_1a4) * 2);
        (arg0->unk_270) = (arg0->unk_2a4);
        (arg0->unk_274) = (arg0->unk_2a8) + ((arg0->unk_194) - (arg0->unk_1ac) * 2);
    } else {
        (arg0->unk_26c) = (arg0->unk_2a0) - ((arg0->unk_18c) + (arg0->unk_1a4) * 2);
        (arg0->unk_270) = (arg0->unk_2a4);
        (arg0->unk_274) = (arg0->unk_2a8) - ((arg0->unk_194) + (arg0->unk_1ac) * 2);
    }
    func_020344fc((u8 *) arg0);
    func_02032520((u8 *) arg0, 0x300);
    func_020332c0((u8 *) arg0);
    if (arg0->unk_f0 == 1) {
        func_020245d4((u8 *) arg0);
    }
    if (t == 0 && func_0202794c((u8 *) arg0, 0) != 0) {
        return;
    }
    if (arg0->unk_a3 != 0 && t != 0) {
        arg0->unk_122 = arg0->unk_122 + 1;
        if (arg0->unk_fc <= func_0201dc8c((u8 *) arg0)) {
            return;
        }
        if (*data_0215ca3c == 1 || *data_0215ca3c == 4) {
            func_020399d8((u8 *) arg0, 0x3AB);
            return;
        }
        switch (func_020336b4((u8 *) arg0)) {
            case 0:
                func_020399d8((u8 *) arg0, 0x3AB);
                return;
            case 1:
                func_020399d8((u8 *) arg0, 0x3AD);
                return;
            case 2:
                func_020399d8((u8 *) arg0, 0x3AE);
                return;
            case 3:
                func_020399d8((u8 *) arg0, 0x3AF);
                return;
            default:
                break;
        }
    } else if (t != 0) {
        lim = 0x32;
        switch (arg0->unk_a5) {
            case 1:
            case 2:
                lim = 0x32;
                break;
            case 3:
            case 4:
                lim = 0x26;
                break;
            case 5:
            case 6:
                lim = 0x14;
                break;
            case 7:
            case 8:
                lim = 0xF;
                break;
        }
        if (arg0->unk_fc <= lim) {
            return;
        }
        if (*data_0215ca3c == 1 || *data_0215ca3c == 4) {
            func_020399d8((u8 *) arg0, 0x3AB);
            return;
        }
        switch (func_020336b4((u8 *) arg0)) {
            case 0:
                func_020399d8((u8 *) arg0, 0x3AB);
                return;
            case 1:
                func_020399d8((u8 *) arg0, 0x3AD);
                return;
            case 2:
                func_020399d8((u8 *) arg0, 0x3AE);
                return;
            case 3:
                func_020399d8((u8 *) arg0, 0x3AF);
                return;
            default:
                break;
        }
    } else {
        if (arg0->unk_fc <= 0xC8U) {
            return;
        }
        if (*data_0215ca3c == 1 || *data_0215ca3c == 4) {
            func_020399d8((u8 *) arg0, 0x3AB);
            return;
        }
        switch (func_020336b4((u8 *) arg0)) {
            case 0:
                func_020399d8((u8 *) arg0, 0x3AB);
                return;
            case 1:
                func_020399d8((u8 *) arg0, 0x3AD);
                return;
            case 2:
                func_020399d8((u8 *) arg0, 0x3AE);
                return;
            case 3:
                func_020399d8((u8 *) arg0, 0x3AF);
                return;
            default:
                break;
        }
    }
}
