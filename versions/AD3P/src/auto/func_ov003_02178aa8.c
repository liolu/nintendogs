/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x25c];
    s32 unk_25c;
    u8 unk_260[0x4];
    s32 unk_264;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} T12;

s32 func_0203579c(void *, s32);
s32 func_02028124(void *);
s32 func_02035770(void *, s32);
void func_02044acc(void *);
void func_020ab11c(void *, void *, void *, void *);
void func_02037450(void *, s32);
void func_02022b7c(void *);
s32 func_0203567c(void *);
void func_ov003_02179a18(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_02178aa8(Obj *arg0) {
    T12 buf;
    s64 pq;
    s32 ret;
    s32 val;
    s32 r5;
    s32 ret0;

    if (func_0203579c((u8 *) arg0, 0x26) != 0) {
        ret           = func_02028124((u8 *) arg0);
        pq            = (s64) ret * (-0x40) + 0x800;
        val           = (s32) (pq >> 12);
        arg0->unk_25c = val;
        arg0->unk_264 = -(arg0->unk_25c << 4);
    }
    r5 = func_02035770((u8 *) arg0, 0x46);
    func_02044acc(&buf);
    func_020ab11c(((void *) data_0214f380), (u8 *) arg0 + 0x26c, (u8 *) arg0 + 0x2dc, &buf);
    *(T12 *) ((u8 *) arg0 + 0x278) = *(T12 *) ((u8 *) arg0 + 0x26c);
    *(T12 *) ((u8 *) arg0 + 0x3b4) = *(T12 *) ((u8 *) arg0 + 0x26c);
    func_02037450((u8 *) arg0, 0x300);
    func_02022b7c((u8 *) arg0);
    ret0 = func_0203567c((u8 *) arg0);
    func_ov003_02179a18((u8 *) arg0, 0, 0, 1, 1, r5, 0, ret0, 0x30, 0, 3, 0);
}
