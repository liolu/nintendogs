#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    u16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
    u8 unk_30[0x4c];
    s16 unk_7c;
} Obj;
s32 func_020adb64(s32 arg0);
void func_ov004_0215bfc0(void);
s32 func_020b900c(s32 arg0);
s32 func_020b4cbc(s32 arg0);
void func_020ae728(s32 arg0);
s32 func_020ada78(s32 arg0);
void func_020adcd8(s32 arg0);
s32 func_ov004_0215c5f0(void);
void func_020b4b98(Obj *arg0) {
    s16 var_r0;
    switch (arg0->unk_2e) {
        case 0:
            if (func_020adb64((s32) arg0) == 0) {
                return;
            }
            func_ov004_0215bfc0();
            ((Unk1 *) data_02159b2c)->unk_20 |= 1;
            ((Unk1 *) data_02159b2c)->unk_20 |= 2;
            return;
        case 1:
            if (func_020b900c((s32) arg0) != 0) {
                return;
            }
            if (func_020b4cbc((s32) arg0) != 0) {
                return;
            }
            switch ((s16) arg0->unk_2a) {
                case 0:
                    var_r0 = (s16) func_ov004_0215c5f0();
                    if (var_r0 == -1) {
                        return;
                    }
                    arg0->unk_2a = 1;
                    arg0->unk_7c = var_r0;
                    func_020ae728((s32) arg0);
                    return;
                case 1:
                    if (arg0->unk_7c == -1) {
                        arg0->unk_2a = 0;
                    }
                    return;
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ada78((s32) arg0) != 0) {
                func_020adcd8((s32) arg0);
            }
            return;
    }
}
