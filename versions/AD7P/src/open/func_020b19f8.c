#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020adb64(s32 arg0);
s32 func_02108240(void);
s32 func_021081c0(void);
void func_020adbb0(s32 arg0, s32 arg1);
void func_020adae4(s32 arg0, s32 arg1);
void func_02108204(void);
void func_0209fd70(s32 arg0);
s32 func_021081e4(void);
void func_020adcd8(s32 arg0);
void func_020b19f8(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020adb64((s32) arg0);
            break;
        case 1:
            if (func_02108240() == 0) {
                return;
            }
            switch (func_021081c0()) {
                case 1:
                    break;
                case 2:
                    return;
                case 3:
                    return;
                default:
                    return;
            }
            ((u32 *) data_02159b2c)[8] |= 2;
            func_020adbb0((s32) arg0, 4);
            func_020adae4((s32) arg0, 0);
            func_02108204();
            func_0209fd70(0x4C);
            break;
        case 4:
            if (func_021081e4() == 0) {
                return;
            }
            func_020adcd8((s32) arg0);
            break;
        default:
            break;
    }
}
