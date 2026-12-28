#include "m2c.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk2;

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x47b4];
    s32 unk_486c;
} Unk1;

typedef struct {
    u8 unk_00[0x26];
    s16 unk_26;
    u8 unk_28[0x2];
    s16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
} Obj;

extern s8 *data_0215bd78;
extern s8 *data_02159744;
void func_020adb64();
s32 func_020ab8b0();
void func_020aee30();
s32 func_020ada78();
void func_020adcd8();
void func_020ae728();
void func_020ff9e0();

void func_020aed34(Obj *arg0) {
    s32 r2;

    switch (arg0->unk_2e) {
        case 0:
            func_020adb64(arg0);
            return;
        case 1:
            r2 = 0;
            if (((Unk1 *) data_0215bd78)->unk_b8 != 0xC) {
                r2 = func_020ab8b0(arg0);
            }
            if (r2 != 0) {
                return;
            }
            if (arg0->unk_2a == 1) {
                if (((Unk2 *) data_02159744)->unk_a4 != 0) {
                    arg0->unk_2a                       = 0;
                    ((Unk1 *) data_0215bd78)->unk_486c = 0;
                    func_020ff9e0();
                }
            } else {
                func_020aee30(arg0);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ada78(arg0) == 0) {
                return;
            }
            func_020adcd8(arg0);
            if (arg0->unk_26 != 6) {
                return;
            }
            func_020ae728(arg0);
            return;
        default:
            return;
    }
}
