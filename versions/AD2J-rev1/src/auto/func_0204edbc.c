/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204f0dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x41f];
    s32 unk_484;
} Unk1;

typedef struct {
    u8 unk_00[0xe8];
    s16 unk_ea;
} Obj;

extern s32 func_020276d8(u8 *p, u8 *q);
extern void func_02035e20(u8 *p);
extern s32 func_020276d0(u8 *q);
extern void func_0203e2b8(u8 *p, s32 a);
extern s32 func_020360a0(u8 *p);
extern u32 func_02044358(void);
extern s32 func_0202f960(u8 *p);
extern void func_02035e14(u8 *p, s32 a);
extern void func_02027044(u8 *p, s32 a);
extern s32 func_0202785c(u8 *p, s32 a);

static inline u8 SwapB(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

static inline u32 Tick(void) {
    u32 *cp = *(u32 **) &data_0214b484;
    u32 n   = *cp * 0x10dcd + 1;
    *cp     = n;
    return n;
}

s32 func_0204edbc(u8 *param_1, u8 *param_2) {
    s32 sel;
    s32 v;
    s32 r4;
    u32 fl;
    u32 n;
    s32 t136;

    sel = ((Obj *) param_2)->unk_ea;
    if (sel == 0x2fe) {
        goto R0a;
    }
    if (sel == 0x2ff) {
        goto L2ff;
    }
    if (sel == 0x300) {
        goto L300;
    }
    v = func_020276d8(param_1, param_2);
    if (v != -1 && v != 0 && v != 1) {
        goto Lret0;
    }
    func_02035e20(param_1);
    if (param_2 == 0) {
        return 0;
    }
    v = func_020276d0(param_2);
    SwapB((u32) v, (u8 *) (param_1 + 0x8a));
    func_0203e2b8(param_1, 0x302);
    return 1;

R0a:
    return 0;

L2ff:
    v = func_020276d8(param_1, param_2);
    if (v == -1 || v == 0) {
        goto L430;
    }
    if (v != 1) {
        goto Lret0;
    }
    n = Tick();
    switch ((u16) ((((u32) (u16) n) * 6u) >> 16)) {
        case 0:
            r4 = func_020360a0(param_1);
            fl = func_02044358();
            if ((fl & 1) == 0) {
                return func_0202f960(param_1);
            }
            if (r4 == 0) {
                return 0;
            }
            n = Tick();
            switch ((u16) ((n << 16) >> 31)) {
                case 0:
                    func_0203e2b8(param_1, 0x278);
                    return 1;
                case 1:
                    func_0203e2b8(param_1, 0x279);
                    return 1;
            }
            return 0;
        case 1:
            r4 = func_020360a0(param_1);
            fl = func_02044358();
            if ((fl & 2) == 0) {
                return func_0202f960(param_1);
            }
            if (r4 == 0) {
                return 0;
            }
            func_0203e2b8(param_1, 0x282);
            return 1;
        case 2:
            r4 = func_020360a0(param_1);
            fl = func_02044358();
            if ((fl & 4) == 0) {
                return func_0202f960(param_1);
            }
            if (r4 == 0) {
                return 0;
            }
            func_0203e2b8(param_1, 0x289);
            return 1;
        case 3:
            r4 = func_020360a0(param_1);
            fl = func_02044358();
            if ((fl & 8) == 0) {
                return func_0202f960(param_1);
            }
            if (r4 == 0) {
                return 0;
            }
            func_0203e2b8(param_1, 0x28f);
            return 1;
        case 4:
            r4 = func_020360a0(param_1);
            fl = func_02044358();
            if ((fl & 0x10) == 0) {
                return func_0202f960(param_1);
            }
            if (r4 == 0) {
                return 0;
            }
            ((Unk1 *) param_1)->unk_484 = func_0202785c(param_1, r4);
            func_0203e2b8(param_1, 0x295);
            return 1;
        case 5:
            r4 = func_020360a0(param_1);
            fl = func_02044358();
            if ((fl & 0x20) == 0) {
                return func_0202f960(param_1);
            }
            if (r4 == 0) {
                return 0;
            }
            n = Tick();
            switch ((u16) ((n << 16) >> 31)) {
                case 0:
                    func_0203e2b8(param_1, 0x2cd);
                    return 1;
                case 1:
                    func_0203e2b8(param_1, 0x2ce);
                    return 1;
            }
            return 0;
    }
    goto Lret0;

L430:
    n = Tick();
    switch ((u16) ((((u32) (u16) n) * 6u) >> 16)) {
        case 0:
            t136 = ((Unk1 *) param_1)->unk_88;
            func_02035e14(param_2, (s16) t136);
            func_02027044(param_2, 7);
            return 1;
        case 1:
            t136 = ((Unk1 *) param_1)->unk_88;
            func_02035e14(param_2, (s16) t136);
            func_02027044(param_2, 9);
            return 1;
        case 2:
            t136 = ((Unk1 *) param_1)->unk_88;
            func_02035e14(param_2, (s16) t136);
            func_02027044(param_2, 11);
            return 1;
        case 3:
            t136 = ((Unk1 *) param_1)->unk_88;
            func_02035e14(param_2, (s16) t136);
            func_02027044(param_2, 13);
            return 1;
        case 4:
            t136 = ((Unk1 *) param_1)->unk_88;
            func_02035e14(param_2, (s16) t136);
            func_02027044(param_2, 15);
            return 1;
        case 5:
            t136 = ((Unk1 *) param_1)->unk_88;
            func_02035e14(param_2, (s16) t136);
            func_02027044(param_2, 17);
            return 1;
    }
    goto Lret0;

L300:
    v = func_020276d8(param_1, param_2);
    if (v == -1 || v == 0) {
        goto LA300;
    }
    if (v != 1) {
        goto Lret0;
    }
LA300:
    return 0;

Lret0:
    return 0;
}
