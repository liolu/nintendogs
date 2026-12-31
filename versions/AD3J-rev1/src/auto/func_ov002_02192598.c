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

s32 func_02026c08(void *, void *);
s32 func_020286ec(void *, s32, s32);
void func_0202f960(void *);
s32 func_02035454(void *, void *);
void func_020355c8();
void func_02035e20(void *);
void *func_02035ff4(void *);
s32 func_020360f0(void *, void *);
void func_020366d4(void *, void *, void *);
void func_02037934(void *);
void func_0203e2b8(void *, s32);
s32 func_0210beb4(void *);
void func_ov002_02195f40(void *);

typedef struct {
    s32 x, y, z;
} V3;

void func_ov002_02192598(Unk1 *arg0) {
    V3 sp0;
    V3 spC;
    Obj *t;
    s32 r;
    s32 st;

    func_020355c8();
    func_02037934((u8 *) arg0);
    t = (Obj *) func_02035ff4((u8 *) arg0);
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
        func_020366d4((u8 *) arg0, pp, &spC);
    }
    if (func_020286ec((u8 *) arg0, 0, 1) != 0) {
        return;
    }
    if (func_02035454((u8 *) arg0, (u8 *) t) != 0) {
        return;
    }
    arg0->unk_4ac += 1;
    if (*data_02153708 == 0x8003) {
        r = 0;
    } else if (arg0->unk_fa == 0x23) {
        r = 0;
    } else if ((u8 *) t == NULL) {
        goto blk;
    } else {
        st = t->unk_90;
        if (st == 0 || st == 2) {
            st = 1;
        } else if (t->unk_94 == 0x35 && func_0210beb4((u8 *) t) == 0) {
            st = 1;
        } else {
            st = 0;
        }
        if (st != 0) {
        blk:
            func_0203e2b8((u8 *) arg0, 0x5D);
            func_02035e20((u8 *) arg0);
            r = 1;
        } else if (func_02026c08((u8 *) arg0, (u8 *) t) == 0) {
            r = 0;
        } else {
            func_0202f960((u8 *) arg0);
            func_02035e20((u8 *) arg0);
            r = 1;
        }
    }
    if (r != 0) {
        return;
    }
    if ((u8 *) t != NULL && func_020360f0((u8 *) arg0, (u8 *) t) != 0) {
        func_ov002_02195f40((u8 *) arg0);
        return;
    }
    if (arg0->unk_b9 != 0) {
        return;
    }
    func_0203e2b8((u8 *) arg0, 0x3fd);
}
