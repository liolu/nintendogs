/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Triple;

void func_02034518(void *);
s32 func_020ac228(void *, void *);
void func_02032520(void *, s32);
s32 func_02030654(void *, s32);
void func_ov003_0217cabc(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_0217ca0c(void *arg0) {
    Triple tmp;
    s32 r;
    s32 ret;

    func_02034518(arg0);
    r = func_020ac228(((void *) data_02151e80), &tmp);
    if (r != 0) {
        *(Triple *) ((u8 *) arg0 + 0x278) = tmp;
    }
    func_02032520(arg0, 0x300);
    *(Triple *) ((u8 *) arg0 + 0x3B4) = tmp;
    ret                               = func_02030654(arg0, 1);
    func_ov003_0217cabc(arg0, 0, 0x1FF, 1, 0, 1, 1, ret, 0x30, 7, 3, 0);
}
