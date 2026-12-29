/* compiler: 1.2/b56 */
/* func_ov003_02196384 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b484;
extern s32 func_02035ff4(u8 *p);
extern s32 func_0203606c(u8 *p);
extern void func_0202761c(s32 a, s32 *b);
extern void func_02038ef8(u8 *p);
extern s32 func_02035268(u8 *p, s32 a);
extern void func_02036fbc(u8 *p, s32 a);
extern s32 func_020351a0(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern void func_02025dfc(u8 *p);
extern s32 func_02035294(u8 *p, s32 a);
extern void func_0202643c(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_02035454(u8 *p, s32 a);
extern s32 func_ov002_021939d8(u8 *p);
extern s32 func_02038180(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern void func_ov002_021943dc(u8 *p, s32 a);

typedef struct {
    s32 w[3];
} T12;

void func_ov002_02191fd0(u8 *p1) {
    s32 iv3;
    s32 iv4;
    s32 st;
    u32 tv;
    u32 tq;

    iv3 = func_02035ff4(p1);
    iv4 = func_0203606c(p1);
    if (iv4 != 0) {
        func_0202761c(iv4, (s32 *) (p1 + 0x3d8));
        st = *(s16 *) (p1 + 0x150);
        if (st == 0x17d) {
            goto L17e;
        }
        if (st == 0x17e) {
            goto L17f;
        }
        if (st != 0x181) {
            goto Ltail;
        }
        goto L182;
    L17e:
        func_02038ef8(p1);
        *(T12 *) (p1 + 632) = *(T12 *) (p1 + 0x3d8);
        if (func_02035268(p1, 13) != 0) {
            func_02036fbc(p1, 0x300);
        }
        if (func_020351a0(p1) != 0) {
            func_0203e280(p1, 0, 0x17e);
        }
        goto Ltail;
    L17f: {
        tv                     = *(u32 *) data_0214b484 * 0x10dcd + 1;
        *(u32 *) data_0214b484 = tv;
        tq                     = (u16) ((((u32) (u16) tv) * (u32) (20)) >> 16);
    };
        if (tq == 0) {
            func_0203e280(p1, 0, 0x181);
            func_02025dfc(p1);
        }
        goto Ltail;
    L182:
        func_02038ef8(p1);
        *(T12 *) (p1 + 632) = *(T12 *) (p1 + 0x3d8);
        if (func_02035294(p1, 20) != 0 && func_02035268(p1, 40) != 0) {
            func_02036fbc(p1, 0x300);
        }
        if (func_020351a0(p1) != 0) {
            func_0203e280(p1, 0, 0x17e);
            func_0202643c(p1);
        }
    }
Ltail:
    *(s32 *) (p1 + 0x4ac) = *(s32 *) (p1 + 0x488) + 1;
    if (func_020286ec(p1, 0, 1) != 0) {
        return;
    }
    if (func_02035454(p1, iv3) != 0) {
        return;
    }
    if (func_ov002_021939d8(p1) != 0) {
        return;
    }
    if (*(u16 *) (p1 + 0x10a) > 200) {
        {
            tv                     = *(u32 *) data_0214b484 * 0x10dcd + 1;
            *(u32 *) data_0214b484 = tv;
            tq                     = (u16) ((((u32) (u16) tv) * (u32) (200)) >> 16);
        };
        if (tq == 0) {
            iv3 = func_02038180(p1);
            func_0203e2b8(p1, (s16) (iv3 + 0x3d1));
            return;
        }
    }
    if (*(u16 *) (p1 + 0x10a) > 200) {
        {
            tv                     = *(u32 *) data_0214b484 * 0x10dcd + 1;
            *(u32 *) data_0214b484 = tv;
            tq                     = (u16) ((((u32) (u16) tv) * (u32) (200)) >> 16);
        };
        if (tq == 0) {
            func_ov002_021943dc(p1, iv3);
            return;
        }
    }
    if (*(u16 *) (p1 + 0x10a) <= 200) {
        return;
    }
    {
        tv                     = *(u32 *) data_0214b484 * 0x10dcd + 1;
        *(u32 *) data_0214b484 = tv;
        tq                     = (u16) ((((u32) (u16) tv) * (u32) (200)) >> 16);
    };
    if (tq != 0) {
        return;
    }
    *(s32 *) (p1 + 0x188) = 0;
    func_0203e2b8(p1, 0x3da);
}
