/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u8 unk_fc[0x38c];
    s32 unk_488;
} Unk2;

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Obj;

typedef struct {
    s32 x, y, z;
} V3;

void func_02014188(void *, s32);
void func_0202507c(void *, s32, s32, s32);
void func_0202749c(void *, s32);
void func_02027630(void *, void *);
s32 func_02028114(void *);
void func_0202fa5c(void *);
s32 func_0203535c(void *);
void func_02035fd8(void *);
u8 *func_020361ac(void);
u8 *func_02036224(void *);
void func_02037130(void *, s32);
s32 func_020383b0(void *);
void func_02039128(void *);
void func_0203e5e8(void *, s32);
s32 func_020abb3c(void *);
extern u16 *data_0215a04c;

void func_ov003_021934f4(Unk2 *arg0) {
    Obj *t5;
    Unk1 *t4;
    s32 st;
    s32 r;
    s32 d;
    s64 prod;

    t5 = (Obj *) func_020361ac();
    t4 = (Unk1 *) func_02036224((u8 *) arg0);
    if ((u8 *) t5 != NULL) {
        st = t5->unk_90;
        if (st == 0 || st == 2) {
            st = 1;
        } else if (t5->unk_94 == 0x35 && func_020abb3c((u8 *) t5) == 0) {
            st = 1;
        } else {
            st = 0;
        }
        if (st == 0) {
            func_02039128((u8 *) arg0);
            func_02027630((u8 *) t4, (u8 *) arg0 + 0x278);
            *(V3 *) ((u8 *) arg0 + 0x3B4) = *(V3 *) ((u8 *) t5 + 0xBC);
            func_02037130((u8 *) arg0, 0x300);
        }
    }
    func_02014188((u8 *) arg0, 1);
    if ((u8 *) t4 != NULL && t4->unk_ea == 0x3DE) {
        d    = func_02028114((u8 *) arg0);
        prod = (s64) d * -630;
        func_0202507c((u8 *) arg0, 5, 0x11, (u32) ((u64) (prod + 0x800) >> 12));
    }
    arg0->unk_488 += 1;
    if (*data_0215a04c == 0x8003) {
        r = 0;
    } else if (arg0->unk_fa == 0x23) {
        r = 0;
    } else if ((u8 *) t5 == NULL) {
        goto blk;
    } else {
        st = t5->unk_90;
        if (st == 0 || st == 2) {
            st = 1;
        } else if (t5->unk_94 == 0x35 && func_020abb3c((u8 *) t5) == 0) {
            st = 1;
        } else {
            st = 0;
        }
        if (st != 0) {
        blk:
            func_0203e5e8((u8 *) arg0, 0x5D);
            func_02035fd8((u8 *) arg0);
            r = 1;
        } else {
            r = 0;
        }
    }
    if (r != 0) {
        arg0->unk_fa = 0;
        func_0202749c((u8 *) arg0, -1);
        return;
    }
    if ((u8 *) t4 == NULL) {
        func_0202fa5c((u8 *) arg0);
        func_02035fd8((u8 *) arg0);
        arg0->unk_fa = 0;
        func_0202749c((u8 *) arg0, -1);
        return;
    }
    if (t5->unk_90 == 1) {
        func_0202fa5c((u8 *) arg0);
        func_02035fd8((u8 *) arg0);
        arg0->unk_fa = 0;
        func_0202749c((u8 *) arg0, -1);
        return;
    }
    switch (arg0->unk_fa) {
        case 39:
            func_0203e5e8((u8 *) arg0, (s16) (func_020383b0((u8 *) arg0) + 0x3D1));
            arg0->unk_fa = 0;
            func_0202749c((u8 *) arg0, -1);
            return;
        case 40:
            func_0202fa5c((u8 *) arg0);
            arg0->unk_fa = 0;
            func_0202749c((u8 *) arg0, -1);
            return;
        case 0:
            if (func_0203535c((u8 *) arg0) == 0) {
                return;
            }
            func_0203e5e8((u8 *) arg0, 0x3DE);
            return;
    }
}
