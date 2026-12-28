#include "m2c.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk2;

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x47b0];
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

extern s8 *data_0215bca8;
extern s8 *data_02158ec4;
void func_020ad8e4();
s32 func_020ab630();
void func_020aebb0();
s32 func_020ad7f8();
void func_020ada58();
void func_020ae4a8();
void func_020ff760();

void func_020aeab4(Obj *arg0) {
    s32 r2;

    switch (arg0->unk_2e) {
        case 0:
            func_020ad8e4(arg0);
            return;
        case 1:
            r2 = 0;
            if (((Unk1 *) data_0215bca8)->unk_b8 != 0xC) {
                r2 = func_020ab630(arg0);
            }
            if (r2 != 0) {
                return;
            }
            if (arg0->unk_2a == 1) {
                if (((Unk2 *) data_02158ec4)->unk_a4 != 0) {
                    arg0->unk_2a                       = 0;
                    ((Unk1 *) data_0215bca8)->unk_486c = 0;
                    func_020ff760();
                }
            } else {
                func_020aebb0(arg0);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ad7f8(arg0) == 0) {
                return;
            }
            func_020ada58(arg0);
            if (arg0->unk_26 != 6) {
                return;
            }
            func_020ae4a8(arg0);
            return;
        default:
            return;
    }
}
