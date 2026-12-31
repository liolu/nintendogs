/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02194df0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov002_02196300[];
extern u8 data_ov002_021962f8[];

typedef struct {
    u8 pad_0[0xfa];
    s16 unk_fa;
    u8 pad_fc[0x3b0];
    s32 unk_4ac;
} Unk1;

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x2];
    s16 unk_94;
    u8 pad_96[0xe];
    u16 unk_a4;
    u8 pad_a6[0x52];
    s32 unk_f8;
} Obj;

typedef struct {
    s32 v[3];
} T3;

static inline void SwapByte(u8 *p, u32 v) {
    *(u8 *) p = (u8) v;
}

extern u8 data_02153708[];
extern void func_02035710(void *p);
extern void func_020355c8(void *p);
extern u8 *func_02035ff4(void *p);
extern void func_ov002_021931f8(void *p, void *q);
extern s32 func_020365b0(void *p, void *q, void *r, void *s, s16 *t);
extern void func_02038edc(void *p);
extern void func_02036fbc(void *p, s32 v);
extern s32 func_02027e90(void *p, s32 v);
extern void func_02037a74(void *p, s32 v);
extern s32 func_020286ec(void *p, s32 a, s32 b);
extern s32 func_02035454(void *p, void *q);
extern s32 func_0210bebc(void *q);
extern s32 func_02026c08(void *p, void *q);
extern void func_0202f960(void *p);
extern void func_02035e20(void *p);
extern void func_0203e2b8(void *p, s32 v);
extern s32 func_020360f0(void *p, void *q);
extern void func_ov002_02195f40(void *p);
extern s32 func_0200ce80(void *p);
extern s32 func_020280ec(void *p);
extern s32 func_ov002_021947a0(void *p, s32 a, s32 b, void *c);
extern void func_ov002_02194ab0(void *p, s32 a, s32 b, void *c);

static inline BOOL IsMode(void) {
    if (*(u16 *) *(u8 **) data_02153708 == 10) {
        return 1;
    }
    if (*(u16 *) *(u8 **) data_02153708 == 1) {
        return 1;
    }
    return 0;
}
void func_ov002_02192e8c(u8 *param_1) {
    u8 *obj;
    s32 base;
    s32 dist;
    u16 flag;
    s16 local_1c;
    s32 r;

    base = 0;
    flag = 0 != IsMode();
    func_02035710(param_1);
    func_020355c8(param_1);
    obj = func_02035ff4(param_1);
    if (obj != 0) {
        func_ov002_021931f8(param_1, obj);
        base                      = ((Obj *) obj)->unk_f8;
        *(T3 *) (param_1 + 0x26c) = *(T3 *) (obj + 0xbc);
        dist = func_020365b0(param_1, obj, (s32 *) (param_1 + 0x26c), (s32 *) (param_1 + 0x26c), &local_1c);
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x312);
        if (local_1c == 2) {
            SwapByte((u8 *) (param_1 + 0xb0), 1);
        } else {
            SwapByte((u8 *) (param_1 + 0xb0), 0);
        }
        if (((Obj *) obj)->unk_a4 > 250 || dist < func_02027e90(param_1, 1) * 0x19a + 0x384000) {
            func_02037a74(param_1, func_02027e90(param_1, 1));
        } else {
            *(s16 *) (param_1 + 0xfc) = 0x11;
        }
    }
    if (func_020286ec(param_1, 0, 1) != 0) {
        return;
    }
    if (func_02035454(param_1, obj) != 0) {
        return;
    }
    ((Unk1 *) param_1)->unk_4ac += 1;
    if (*(u16 *) *(u8 **) data_02153708 == 0x8003) {
        r = 0;
    } else if (((Unk1 *) param_1)->unk_fa == 0x23) {
        r = 0;
    } else if (obj == 0) {
        goto blk;
    } else {
        r = ((Obj *) obj)->unk_90;
        if (r == 0 || r == 2) {
            r = 1;
        } else if (((Obj *) obj)->unk_94 == 0x35 && func_0210bebc(obj) == 0) {
            r = 1;
        } else {
            r = 0;
        }
        if (r != 0) {
        blk:
            func_0203e2b8(param_1, 0x5d);
            func_02035e20(param_1);
            r = 1;
        } else if (func_02026c08(param_1, obj) == 0) {
            r = 0;
        } else {
            func_0202f960(param_1);
            func_02035e20(param_1);
            r = 1;
        }
    }
    if (r != 0) {
        return;
    }
    if (obj != 0 && func_020360f0(param_1, obj) == 0) {
        func_ov002_02195f40(param_1);
        return;
    }
    if (func_0200ce80(param_1)) {
        func_0203e2b8(param_1, 0x3c6);
        return;
    }
    if (dist < (s32) (((s64) (base + ((s32 *) data_ov002_02196300)[flag]) * (s64) func_020280ec(param_1) + 0x800) >> 12)) {
        if (func_ov002_021947a0(param_1, dist, base, obj) != 0) {
            return;
        }
    }
    if (dist < (s32) (((s64) (base + ((s32 *) data_ov002_021962f8)[flag]) * (s64) func_020280ec(param_1) + 0x800) >> 12)) {
        func_ov002_02194ab0(param_1, dist, base, obj);
    }
}
