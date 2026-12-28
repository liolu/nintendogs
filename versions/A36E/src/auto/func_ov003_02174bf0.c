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

s32 func_0203539c(void *, s32);
s32 func_02028114(void *);
s32 func_02035370(void *, s32);
void func_02044698(void *);
void func_020a8244(void *, void *, void *, void *);
void func_02037050(void *, s32);
void func_02022b6c(void *);
s32 func_0203527c(void *);
void func_ov003_02175b60(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_02174bf0(Obj *arg0) {
    T12 buf;
    s64 pq;
    s32 ret;
    s32 val;
    s32 r5;
    s32 ret0;

    if (func_0203539c((u8 *) arg0, 0x26) != 0) {
        ret           = func_02028114((u8 *) arg0);
        pq            = (s64) ret * (-0x40) + 0x800;
        val           = (s32) (pq >> 12);
        arg0->unk_25c = val;
        arg0->unk_264 = -(arg0->unk_25c << 4);
    }
    r5 = func_02035370((u8 *) arg0, 0x46);
    func_02044698(&buf);
    func_020a8244(((void *) data_0214b900), (u8 *) arg0 + 0x26c, (u8 *) arg0 + 0x2dc, &buf);
    *(T12 *) ((u8 *) arg0 + 0x278) = *(T12 *) ((u8 *) arg0 + 0x26c);
    *(T12 *) ((u8 *) arg0 + 0x3b4) = *(T12 *) ((u8 *) arg0 + 0x26c);
    func_02037050((u8 *) arg0, 0x300);
    func_02022b6c((u8 *) arg0);
    ret0 = func_0203527c((u8 *) arg0);
    func_ov003_02175b60((u8 *) arg0, 0, 0, 1, 1, r5, 0, ret0, 0x30, 0, 3, 0);
}
