/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xb9];
    s8 unk_b9;
    u8 pad_ba[0x40];
    s16 unk_fa;
    u16 unk_fc;
    u8 pad_fe[0x3ae];
    s32 unk_4ac;
} Unk1;

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x2];
    s16 unk_94;
    u8 pad_96[0x4a];
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
} Obj;

s32 func_02030580(void *, void *);
s32 func_02032064(void *, s32, s32);
void func_020392d8(void *);
s32 func_0203edcc(void *, void *);
void func_0203ef40();
void func_0203f798(void *);
void *func_0203f96c(void *);
s32 func_0203fa68(void *, void *);
void func_0204004c(void *, void *, void *);
void func_020412ac(void *);
void func_02047c30(void *, s32);
s32 func_02071654(void *);
void func_ov002_02194d80(void *);

typedef struct {
    s32 x, y, z;
} V3;

void func_ov002_021913d8(Unk1 *arg0) {
    V3 sp0;
    V3 spC;
    Obj *t;
    s32 r;
    s32 st;

    func_0203ef40();
    func_020412ac((u8 *) arg0);
    t = (Obj *) func_0203f96c((u8 *) arg0);
    if ((u8 *) t != NULL) {
        V3 *pp = &sp0;
        s32 a, b, c;
        *pp = *(V3 *) ((u8 *) t + 0xBC);
        c   = t->unk_e8;
        // t->unk_e8;
        b     = t->unk_e4;
        a     = t->unk_e0;
        spC.x = a;
        spC.y = b;
        spC.z = c;
        func_0204004c((u8 *) arg0, pp, &spC);
    }
    if (func_02032064((u8 *) arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203edcc((u8 *) arg0, (u8 *) t) != 0) {
        return;
    }
    arg0->unk_4ac += 1;
    if (*data_021554b0 == 0x8003) {
        r = 0;
    } else if (arg0->unk_fa == 0x23) {
        r = 0;
    } else if ((u8 *) t == NULL) {
        goto blk;
    } else {
        st = t->unk_90;
        if (st == 0 || st == 2) {
            st = 1;
        } else if (t->unk_94 == 0x35 && func_02071654((u8 *) t) == 0) {
            st = 1;
        } else {
            st = 0;
        }
        if (st != 0) {
        blk:
            func_02047c30((u8 *) arg0, 0x5D);
            func_0203f798((u8 *) arg0);
            r = 1;
        } else if (func_02030580((u8 *) arg0, (u8 *) t) == 0) {
            r = 0;
        } else {
            func_020392d8((u8 *) arg0);
            func_0203f798((u8 *) arg0);
            r = 1;
        }
    }
    if (r != 0) {
        return;
    }
    if ((u8 *) t != NULL && func_0203fa68((u8 *) arg0, (u8 *) t) != 0) {
        func_ov002_02194d80((u8 *) arg0);
        return;
    }
    if (arg0->unk_b9 != 0) {
        return;
    }
    func_02047c30((u8 *) arg0, 0x3fd);
}
