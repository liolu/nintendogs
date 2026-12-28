/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

s32 func_02035184(void *, s32);
void func_0203e4ac(void *, s32, s32);
s32 func_0202de9c(void *);
void func_020b6c84(s32);

s32 func_ov003_021707ec(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s16 a4, s16 a5, s16 a6) {
    s32 r5;
    s16 cur;

    r5  = 0;
    cur = *(s16 *) ((u8 *) (u8 *) arg0 + arg1 * 2 + 0x152);
    if (arg2 == cur) {
        if (func_02035184(arg0, arg1) != 0) {
            func_0203e4ac(arg0, arg1, a4);
        }
    } else if (arg3 == cur) {
        if (func_02035184(arg0, arg1) != 0) {
            func_0203e4ac(arg0, arg1, a5);
        }
    } else if ((a4 == cur) || (a5 == cur)) {
        if ((s32) arg0->unk_fc > a6) {
            r5 = 1;
        }
    }
    if (r5 != 0) {
        if (func_0202de9c(arg0) != 0) {
            func_020b6c84(2);
        }
    }
    return r5;
}
