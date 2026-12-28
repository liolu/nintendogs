#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020aa9f4(s32 arg0);
void func_020aaa40(s32 arg0, s32 arg1);
void func_020aa974(s32 arg0, s32 arg1);
void func_020eaaf8(void);
s32 func_020aa908(s32 arg0);
void func_020aab68(s32 arg0);
void func_020b66d4(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020aa9f4((s32) arg0);
            return;
        case 1:
            if (((Unk1 *) data_021534f4)->unk_a4 != 0) {
                func_020aaa40((s32) arg0, 0x16);
                func_020aa974((s32) arg0, 0);
                func_020eaaf8();
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020aa908((s32) arg0) == 0) {
                return;
            }
            func_020aab68((s32) arg0);
            return;
    }
}
