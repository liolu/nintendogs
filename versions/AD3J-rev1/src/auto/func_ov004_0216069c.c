/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
    u8 unk_26[0x2];
    s32 unk_28;
} Obj;

s32 func_01ffda04(s16);
s32 func_0200b7f4(void *, void *, void *);
void func_ov004_0215f330(s32, s32, void *, s32 *);
s32 func_ov004_021607e4(s16, s32);

u16 func_ov004_0216069c(void *arg0, void *arg1) {
    s16 i;
    s32 f;
    u16 out;
    s32 val;
    s32 v;
    s32 buf[4];
    s32 r5;
    s32 ret;
    s64 p;

    f   = func_01ffda04(((Obj *) data_ov004_02163cc4)->unk_24);
    out = 0;
    i   = 0;
    do {
        val = func_ov004_021607e4(i, ((Obj *) data_ov004_02163cc4)->unk_28);
        func_ov004_0215f330(f, val, buf, &v);
        p   = (s64) v * v + 0x800;
        r5  = (s32) (p >> 12);
        ret = func_0200b7f4(buf, arg0, arg1);
        if (ret < r5) {
            out = (u16) (out | (1 << i));
        }
        i++;
    } while (i < 6);
    return out;
}
