/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Unk1;

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u16 unk_fc;
    u8 unk_fe[0x38a];
    s32 unk_488;
} Obj;

typedef struct V3 {
    s32 x, y, z;
} V3;

extern s32 func_02009c40(void *, void *);
extern s32 func_02026cb0(void *, void *);
extern s32 func_02028a40(void *, s32, s32);
extern void func_0202fdec(void *);
extern s32 func_0203599c(void *, void *);
extern void func_02036368(void *);
extern u8 *func_0203653c(void);
extern s32 func_02036638(void *, void *);
extern s32 func_020374c0(void *, s32);
extern void func_0203949c(void *);
extern void func_020394b8(void *);
extern void func_0203e978(void *, s32);
extern s32 func_02096e98(void *);
extern void func_ov003_0219a1c8(void *);

void func_ov003_02192690(Obj *arg0, s32 arg1, s32 arg2) {
    Unk1 *p;
    s32 var_r4;
    s32 var_r0;
    s32 var_r0_2;
    s32 s;
    p      = (Unk1 *) func_0203653c();
    var_r4 = 0;
    if ((u8 *) p != NULL) {
        V3 *t = (V3 *) ((u8 *) arg0 + 0x3B4);
        *t    = *(V3 *) ((u8 *) p + 0xBC);
        if (arg1 != 0) {
            *(V3 *) ((u8 *) arg0 + 0x26C) = *t;
            func_0203949c((u8 *) arg0);
            var_r4 = func_020374c0((u8 *) arg0, arg2);
        } else {
            *(V3 *) ((u8 *) arg0 + 0x278) = *t;
            func_020394b8((u8 *) arg0);
            func_020374c0((u8 *) arg0, arg2);
            var_r4 = func_02009c40(t, (u8 *) arg0 + 0x2A0);
        }
    }
    if (func_02028a40((u8 *) arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203599c((u8 *) arg0, (u8 *) p) != 0) {
        return;
    }
    arg0->unk_488 = arg0->unk_488 + 1;
    if (*data_0215b87c == 0x8003) {
        var_r0 = 0;
    } else if (arg0->unk_fa == 0x23) {
        var_r0 = 0;
    } else {
        if ((u8 *) p == NULL) {
            goto blk;
        }
        {
            s16 h = p->unk_90;
            if (h == 0 || h == 2) {
                var_r0_2 = 1;
            } else if (p->unk_94 == 0x35 && func_02096e98((u8 *) p) == 0) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
        }
        if (var_r0_2 != 0) {
        blk:
            func_0203e978((u8 *) arg0, 0x5D);
            func_02036368((u8 *) arg0);
            var_r0 = 1;
        } else if (func_02026cb0((u8 *) arg0, (u8 *) p) == 0) {
            var_r0 = 0;
        } else {
            func_0202fdec((u8 *) arg0);
            func_02036368((u8 *) arg0);
            var_r0 = 1;
        }
    }
    if (var_r0 != 0) {
        return;
    }
    if ((u8 *) p != NULL && func_02036638((u8 *) arg0, (u8 *) p) != 0) {
        func_ov003_0219a1c8((u8 *) arg0);
        return;
    }
    if (var_r4 < 0x10000) {
        func_ov003_0219a1c8((u8 *) arg0);
        return;
    }
    if (arg0->unk_fc <= 0x64U) {
        return;
    }
    s              = *data_0214fb88 * 0x10DCD + 1;
    *data_0214fb88 = s;
    if ((u16) ((u32) ((u16) s * 3) >> 16) != 0) {
        return;
    }
    s              = *data_0214fb88 * 0x10DCD + 1;
    *data_0214fb88 = s;
    switch ((u16) ((u32) ((u16) s * 3) >> 16)) {
        case 0:
            func_0203e978((u8 *) arg0, 0x3FF);
            return;
        case 1:
            func_0203e978((u8 *) arg0, 0x400);
            return;
        case 2:
            func_0203e978((u8 *) arg0, 0x401);
            return;
    }
}
