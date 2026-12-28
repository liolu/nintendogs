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

s32 func_0203086c(void *, s32);
s32 func_020231f4(void *);
s32 func_02030840(void *, s32);
void func_0203fb9c(void *);
void func_020ac170(void *, void *, void *, void *);
void func_02032520(void *, s32);
void func_0201dc4c(void *);
s32 func_0203074c(void *);
void func_ov003_0217cabc(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_0217bb4c(Obj *arg0) {
    T12 buf;
    s64 pq;
    s32 ret;
    s32 val;
    s32 r5;
    s32 ret0;

    if (func_0203086c((u8 *) arg0, 0x26) != 0) {
        ret           = func_020231f4((u8 *) arg0);
        pq            = (s64) ret * (-0x40) + 0x800;
        val           = (s32) (pq >> 12);
        arg0->unk_25c = val;
        arg0->unk_264 = -(arg0->unk_25c << 4);
    }
    r5 = func_02030840((u8 *) arg0, 0x46);
    func_0203fb9c(&buf);
    func_020ac170(((void *) data_02151e80), (u8 *) arg0 + 0x26c, (u8 *) arg0 + 0x2dc, &buf);
    *(T12 *) ((u8 *) arg0 + 0x278) = *(T12 *) ((u8 *) arg0 + 0x26c);
    *(T12 *) ((u8 *) arg0 + 0x3b4) = *(T12 *) ((u8 *) arg0 + 0x26c);
    func_02032520((u8 *) arg0, 0x300);
    func_0201dc4c((u8 *) arg0);
    ret0 = func_0203074c((u8 *) arg0);
    func_ov003_0217cabc((u8 *) arg0, 0, 0, 1, 1, r5, 0, ret0, 0x30, 0, 3, 0);
}
