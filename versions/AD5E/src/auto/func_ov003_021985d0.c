/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

extern u16 data_ov003_0219883c[];

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x4];
    s16 unk_96;
} Obj;

s32 func_020a72bc(s32, void *);
s32 func_02027eb8(s32, s32);

s32 func_ov003_021985d0(Unk1 *arg0, Obj *arg1, s32 arg2) {
    s32 r;
    s32 t;
    s32 flag;
    u16 v;

    if (arg1->unk_90 != 3) {
        return 0;
    }
    if (arg1->unk_96 == 6) {
        return 0;
    }
    if (arg1->unk_96 == 0x11) {
        return 1;
    }
    if (arg1->unk_96 == 0xe) {
        return 0;
    }
    if (func_020a72bc((s32) (u8 *) arg0, (u8 *) arg1) == 0) {
        return 0;
    }
    r = func_02027eb8((s32) (u8 *) arg0, 0);
    v = *(u16 *) data_02159e9c;
    if (v == 10) {
        flag = 1;
    } else {
        flag = (v == 1);
    }
    if (flag == 0) {
        t = data_ov003_0219883c[arg0->unk_8d];
        return arg2 >= t;
    }
    if (r < 0x7d0) {
        t = (1000 - r) * data_ov003_0219883c[arg0->unk_8d];
        return arg2 >= t / 1000;
    }
    return 1;
}
