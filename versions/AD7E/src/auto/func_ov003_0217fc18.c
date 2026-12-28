/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    u8 unk_5c[0x8];
    s32 unk_64;
} Obj;

void func_02044b3c(void *);
void func_01ff832c(s32, void *, void *, void *);
void func_020394b8(void *);
void func_020374c0(void *, s32);
s32 func_ov003_0217fce0(void *, s32, s32);
s32 func_020356ec(void *);
void func_0203e978(void *, s32);

void func_ov003_0217fc18(void *arg0) {
    s32 sp0[3];
    s32 spC[3];

    sp0[0] = ((Obj *) data_02153368)->unk_4c;
    sp0[1] = ((Obj *) data_02153368)->unk_58;
    sp0[2] = ((Obj *) data_02153368)->unk_64;
    func_02044b3c(spC);
    func_01ff832c(-0x6000, sp0, (u8 *) arg0 + 0x2A0, (u8 *) arg0 + 0x278);
    func_01ff832c(0x3000, spC, (u8 *) arg0 + 0x278, (u8 *) arg0 + 0x278);
    func_020394b8(arg0);
    func_020374c0(arg0, 0x200);
    if (func_ov003_0217fce0(arg0, 7, 0) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0203e978(arg0, 0x20D);
}
