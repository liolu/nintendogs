/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0208bab0(void *);
s32 func_02089d60(void *, s32);
void *func_0208cb54(void *, s32);
void func_0208ca98(void);
void func_0208b900(void *);
s32 func_0208b868(void *, void *);
void *func_0208cdb0(void);
void func_02067890(void *, void *, void *);
void func_02006a20(void *, void *);
s32 func_0208cd80(s32, s32);
void *func_0208d218(void *, s32, void *);
void func_0208cca0(void *, void *);

s32 func_ov014_0215865c(void *arg0) {
    u32 buf[3];
    void *r6;
    s32 r5;
    u8 *r4;

    func_0208bab0(arg0);
    r6 = func_0208cb54(arg0, func_02089d60(arg0, 0));
    func_0208ca98();
    func_0208b900(buf);
    r5                   = func_0208b868(arg0, buf);
    r4                   = (u8 *) func_0208cdb0();
    *(s32 *) (r4 + 0x3C) = 0;
    *(s32 *) (r4 + 0x40) = 0x400;
    *(s32 *) (r4 + 0x44) = 0;
    *(s32 *) (r4 + 0x30) = 0;
    *(s32 *) (r4 + 0x34) = 0x3000;
    *(s32 *) (r4 + 0x38) = 0x7000;
    func_02067890(r4 + 0x3C, r4 + 0x30, r4 + 0x48);
    func_02006a20(r4 + 0x48, r4 + 0x48);
    r4 = (u8 *) func_0208cd80(r5, 0);
    func_0208cca0(r4, func_0208d218(arg0, 0x88, r6));
    return r5;
}
