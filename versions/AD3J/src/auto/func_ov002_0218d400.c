/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x2];
    s16 unk_94;
} Unk1;

typedef struct {
    u8 pad_0[0xfa];
    s16 unk_fa;
    u8 pad_fc[0xe];
    u16 unk_10a;
    u8 pad_10c[0x3a0];
    s32 unk_4ac;
} Obj;

typedef struct V3 {
    s32 x, y, z;
} V3;

extern s32 func_0201349c(void *, void *);
extern s32 func_02030580(void *, void *);
extern s32 func_02032064(void *, s32, s32);
extern void func_020392d8(void *);
extern s32 func_0203edcc(void *, void *);
extern void func_0203f798(void *);
extern u8 *func_0203f96c(void);
extern s32 func_0203fa68(void *, void *);
extern s32 func_02040934(void *, s32);
extern void func_02042854(void *);
extern void func_02042870(void *);
extern void func_02047c30(void *, s32);
extern s32 func_02071654(void *);
extern void func_ov002_02194d80(void *);

void func_ov002_0218d400(Obj *arg0, s32 arg1, s32 arg2) {
    Unk1 *p;
    s32 var_r4;
    s32 var_r0;
    s32 var_r0_2;
    s32 s;
    p      = (Unk1 *) func_0203f96c();
    var_r4 = 0;
    if ((u8 *) p != NULL) {
        V3 *t = (V3 *) ((u8 *) arg0 + 0x3d8);
        *t    = *(V3 *) ((u8 *) p + 0xBC);
        if (arg1 != 0) {
            *(V3 *) ((u8 *) arg0 + 0x26C) = *t;
            func_02042854((u8 *) arg0);
            var_r4 = func_02040934((u8 *) arg0, arg2);
        } else {
            *(V3 *) ((u8 *) arg0 + 0x278) = *t;
            func_02042870((u8 *) arg0);
            func_02040934((u8 *) arg0, arg2);
            var_r4 = func_0201349c(t, (u8 *) arg0 + 0x2A0);
        }
    }
    if (func_02032064((u8 *) arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203edcc((u8 *) arg0, (u8 *) p) != 0) {
        return;
    }
    arg0->unk_4ac = arg0->unk_4ac + 1;
    if (*data_021554b0 == 0x8003) {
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
            } else if (p->unk_94 == 0x35 && func_02071654((u8 *) p) == 0) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
        }
        if (var_r0_2 != 0) {
        blk:
            func_02047c30((u8 *) arg0, 0x5D);
            func_0203f798((u8 *) arg0);
            var_r0 = 1;
        } else if (func_02030580((u8 *) arg0, (u8 *) p) == 0) {
            var_r0 = 0;
        } else {
            func_020392d8((u8 *) arg0);
            func_0203f798((u8 *) arg0);
            var_r0 = 1;
        }
    }
    if (var_r0 != 0) {
        return;
    }
    if ((u8 *) p != NULL && func_0203fa68((u8 *) arg0, (u8 *) p) != 0) {
        func_ov002_02194d80((u8 *) arg0);
        return;
    }
    if (var_r4 < 0x10000) {
        func_ov002_02194d80((u8 *) arg0);
        return;
    }
    if (arg0->unk_10a <= 0x64U) {
        return;
    }
    s              = *data_0214a674 * 0x10DCD + 1;
    *data_0214a674 = s;
    switch ((u16) ((u32) ((u16) s * 3) >> 16)) {
        case 0:
            func_02047c30((u8 *) arg0, 0x3fe);
            return;
        case 1:
            func_02047c30((u8 *) arg0, 0x3ff);
            return;
        case 2:
            func_02047c30((u8 *) arg0, 0x400);
            return;
    }
}
