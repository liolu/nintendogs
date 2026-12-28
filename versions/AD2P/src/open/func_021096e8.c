#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern void func_02104644(s32 arg0, s32 arg1);
extern void func_02105d78(void *arg0);
extern void func_0210a338(s32 arg0);
extern void func_02109bcc(s32 arg0);
void func_021096e8(s32 arg0) {
    if (M2C_FIELD((u8 *) arg0 + 0x1C48, s32 *, 8) != 0) {
        func_02104644(arg0, M2C_FIELD((u8 *) arg0 + 0x1C48, s32 *, 8));
        M2C_FIELD((u8 *) arg0 + 0x1C48, s32 *, 8) = 0;
    }
    func_02105d78((void *) (arg0 + 0xC));
    switch (((Obj *) data_0215bca8)->unk_a8) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 7:
        case 8:
            break;
        case 5:
            func_0210a338(arg0);
            break;
        case 6:
            func_02109bcc(arg0);
            break;
    }
}
