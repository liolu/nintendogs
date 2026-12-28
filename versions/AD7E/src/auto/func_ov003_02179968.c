/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Triple;

void func_020394b8(void *);
s32 func_020c8260(void *, void *);
void func_020374c0(void *, s32);
s32 func_020355f4(void *, s32);
void func_ov003_02179a18(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_02179968(void *arg0) {
    Triple tmp;
    s32 r;
    s32 ret;

    func_020394b8(arg0);
    r = func_020c8260(((void *) data_0214fb84), &tmp);
    if (r != 0) {
        *(Triple *) ((u8 *) arg0 + 0x278) = tmp;
    }
    func_020374c0(arg0, 0x300);
    *(Triple *) ((u8 *) arg0 + 0x3B4) = tmp;
    ret                               = func_020355f4(arg0, 1);
    func_ov003_02179a18(arg0, 0, 0x1FF, 1, 0, 1, 1, ret, 0x30, 7, 3, 0);
}
