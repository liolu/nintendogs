#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern void func_021048c8(s32 arg0, s32 arg1);
extern void func_02105ffc(void *arg0);
extern void func_0210a5c4(s32 arg0);
extern void func_02109e58(s32 arg0);
void func_02109974(s32 arg0) {
    if (M2C_FIELD((u8 *) arg0 + 0x1C48, s32 *, 8) != 0) {
        func_021048c8(arg0, M2C_FIELD((u8 *) arg0 + 0x1C48, s32 *, 8));
        M2C_FIELD((u8 *) arg0 + 0x1C48, s32 *, 8) = 0;
    }
    func_02105ffc((void *) (arg0 + 0xC));
    switch (((Obj *) data_0215bd78)->unk_a8) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 7:
        case 8:
            break;
        case 5:
            func_0210a5c4(arg0);
            break;
        case 6:
            func_02109e58(arg0);
            break;
    }
}
