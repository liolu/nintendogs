/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u8 unk_fc[0x38c];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Obj;

typedef struct V3 {
    s32 a;
    s32 b;
    s32 c;
} V3;
M2C_UNK func_020252d4(void *, M2C_UNK, s32);
s32 func_02026cb0(void *, void *);
s32 func_02028194();
M2C_UNK func_0202fdec(void *);
s32 func_020356ec(void *);
s32 func_0203599c(void *, void *);
M2C_UNK func_02036368(void *);
u8 *func_0203653c(void *);
M2C_UNK func_020374c0(void *, M2C_UNK);
M2C_UNK func_020394b8(void *);
M2C_UNK func_0203e978(void *, M2C_UNK);
s32 func_020c2240(void *);
M2C_UNK func_ov003_0219a288(void *);

void func_ov003_02193244(Unk1 *arg0) {
    s32 t;
    s64 v;
    Obj *p;
    s32 r;

    t = func_02028194();
    v = ((s64) t << 9) + 0x800;
    func_020252d4((u8 *) arg0, 9, (s32) (v >> 12));
    p = (Obj *) func_0203653c((u8 *) arg0);
    if ((u8 *) p != NULL) {
        if (p->unk_90 == 0 || p->unk_90 == 2) {
            r = 1;
        } else if (p->unk_94 == 0x35 && func_020c2240((u8 *) p) == 0) {
            r = 1;
        } else {
            r = 0;
        }
        if (r == 0) {
            func_020394b8((u8 *) arg0);
            *(V3 *) ((u8 *) arg0 + 0x278) = *(V3 *) ((u8 *) p + 0xbc);
            func_020374c0((u8 *) arg0, 0x300);
        }
    }
    if (func_020356ec((u8 *) arg0) == 0) {
        return;
    }
    if (func_0203599c((u8 *) arg0, (u8 *) p) != 0) {
        return;
    }
    arg0->unk_488 = arg0->unk_488 + 1;
    if (*data_02159b14 == 0x8003) {
        r = 0;
    } else if (arg0->unk_fa == 0x23) {
        r = 0;
    } else {
        if ((u8 *) p == NULL) {
            goto blk;
        }
        if (p->unk_90 == 0 || p->unk_90 == 2) {
            r = 1;
        } else if (p->unk_94 == 0x35 && func_020c2240((u8 *) p) == 0) {
            r = 1;
        } else {
            r = 0;
        }
        if (r != 0) {
        blk:
            func_0203e978((u8 *) arg0, 0x5d);
            func_02036368((u8 *) arg0);
            r = 1;
        } else if (func_02026cb0((u8 *) arg0, (u8 *) p) == 0) {
            r = 0;
        } else {
            func_0202fdec((u8 *) arg0);
            func_02036368((u8 *) arg0);
            r = 1;
        }
    }
    if (r != 0) {
        return;
    }
    func_ov003_0219a288((u8 *) arg0);
}
