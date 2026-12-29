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
void func_020d03e8(s32 arg0);
void func_020d0434(s32 arg0, s32 arg1);
void func_020d0368(s32 arg0, s32 arg1);
void func_020eef4c(void);
s32 func_020d02fc(s32 arg0);
void func_020d055c(s32 arg0);
void func_020dbdbc(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020d03e8((s32) arg0);
            return;
        case 1:
            if (((Unk1 *) data_02156a18)->unk_a4 != 0) {
                func_020d0434((s32) arg0, 0x16);
                func_020d0368((s32) arg0, 0);
                func_020eef4c();
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020d02fc((s32) arg0) == 0) {
                return;
            }
            func_020d055c((s32) arg0);
            return;
    }
}
