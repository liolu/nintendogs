/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

extern u8 data_0213b80c[];

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
    u8 unk_8e[0x6e];
    u16 unk_fc;
    u8 unk_fe[0x366];
    s32 unk_464;
} Obj;

s32 func_02036544(s32);
s32 func_020364cc(s32);
void func_02027668(s32, s32 *);
void func_02027690(s32, s32 *);
void func_02036bac(s32, s32 *, s32 *);
s32 func_020289d0(s32, s32, s32);
void func_020274ac(s32, s32);
s32 func_0203592c(s32, s32);
s32 func_ov003_02197dd8(s32);
void func_0203e908(s32, s32);
void func_ov003_021987dc(s32, s32);

void func_ov003_02196704(Obj *arg0) {
    s32 t6;
    s32 r4;
    s32 s0[3];
    s32 s1[3];
    s32 s2[3];
    s32 s3[3];
    u32 *cnt;
    u32 val;
    s32 nw;
    u32 tmp;

    t6 = func_02036544((s32) arg0);
    r4 = func_020364cc((s32) arg0);
    if (t6 != 0) {
        func_02027668(t6, s0);
        func_02027690(t6, s1);
        func_02036bac((s32) arg0, s0, s1);
    } else {
        s2[0] = 0;
        s2[1] = 0;
        s2[2] = 0;
        s3[0] = 0;
        s3[1] = 0;
        s3[2] = 0x1000;
        func_02036bac((s32) arg0, s2, s3);
    }
    if (func_020289d0((s32) arg0, 0, 1) != 0) {
        func_020274ac((s32) arg0, -1);
        return;
    }
    if (func_0203592c((s32) arg0, r4) != 0) {
        func_020274ac((s32) arg0, -1);
        return;
    }
    if (func_ov003_02197dd8((s32) arg0) != 0) {
        func_020274ac((s32) arg0, -1);
        return;
    }
    if (t6 != 0 && arg0->unk_464 == 0) {
        cnt  = ((u32 *) data_0214f464);
        nw   = *cnt * 0x10dcd + 1;
        val  = (u16) nw;
        tmp  = val * 100;
        *cnt = nw;
        if (((u16) (tmp >> 16)) == 0) {
            func_020274ac((s32) arg0, -1);
            func_0203e908((s32) arg0, 0x3d5);
            return;
        }
    }
    if (arg0->unk_fc > (data_0213b80c + 0x1b)[arg0->unk_8d] * 60) {
        func_020274ac((s32) arg0, -1);
        func_ov003_021987dc((s32) arg0, r4);
        return;
    }
    if (arg0->unk_464 == 0) {
        return;
    }
    func_020274ac((s32) arg0, -1);
    func_ov003_021987dc((s32) arg0, r4);
}
