#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
} Unk3;

typedef struct {
    u8 unk_00[0x64];
    s16 unk_64;
    s16 unk_66;
    s16 unk_68;
    s16 unk_6a;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x48bc];
    s32 unk_48bc;
} Obj;
s32 func_ov006_02161fa8(void);
s32 func_ov006_02161f94(void);
s32 func_ov006_02161f80(void);
void func_020ad930(s32, s32);
void func_020ad864(s32, s32);
void func_020a0f04(s32);
void func_ov006_021647f0(s32);
void func_020b4eac(Unk2 *arg0) {
    s32 state;
    s32 limit;
    s32 cur;

    if (((Obj *) data_0215bca8)->unk_48bc == 1) {
        func_020ad930((s32) arg0, 0xA);
        func_020ad864((s32) arg0, 0);
        ((Unk1 *) data_021592a8)->unk_20 &= ~1;
        ((Unk1 *) data_021592a8)->unk_20 &= ~2;
        return;
    }
    state = func_ov006_02161fa8();
    limit = func_ov006_02161f94();
    switch (state) {
        case 2:
        case 4:
        case 6:
        case 8:
        case 9:
            arg0->unk_64 -= 5;
            if (arg0->unk_64 < -99) {
                arg0->unk_64 = -99;
            }
            break;
    }
    if (((Unk3 *) data_02159288)->unk_00 != 0) {
        if (state != 0) {
            cur = func_ov006_02161f80();
            if (cur == arg0->unk_66) {
                arg0->unk_66 += 1;
                if (arg0->unk_66 >= limit) {
                    arg0->unk_6a = 1;
                    func_020a0f04(0xC);
                }
            }
        }
        if (arg0->unk_6a == 0) {
            if (arg0->unk_68 >= 0) {
                arg0->unk_68 += 1;
                if (arg0->unk_68 >= 0x1770) {
                    arg0->unk_6a = 2;
                    func_020a0f04(7);
                }
            }
        }
    }
    if (arg0->unk_6a == 0) {
        return;
    }
    func_020ad930((s32) data_021592a8, 0x1D);
    func_020ad864((s32) data_021592a8, 0);
    func_ov006_021647f0(0);
}
