/* compiler: 1.2/b56 */
/* func_ov003_02196384 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214a674;
extern s32 func_0203f96c(u8 *p);
extern s32 func_0203f9e4(u8 *p);
extern void func_02030f94(s32 a, s32 *b);
extern void func_02042870(u8 *p);
extern s32 func_0203ebe0(u8 *p, s32 a);
extern void func_02040934(u8 *p, s32 a);
extern s32 func_0203eb18(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern void func_0202f774(u8 *p);
extern s32 func_0203ec0c(u8 *p, s32 a);
extern void func_0202fdb4(u8 *p);
extern s32 func_02032064(u8 *p, s32 a, s32 b);
extern s32 func_0203edcc(u8 *p, s32 a);
extern s32 func_ov002_02192818(u8 *p);
extern s32 func_02041af8(u8 *p);
extern void func_02047c30(u8 *p, s32 a);
extern void func_ov002_0219321c(u8 *p, s32 a);

typedef struct {
    s32 w[3];
} T12;

void func_ov002_02190e10(u8 *p1) {
    s32 iv3;
    s32 iv4;
    s32 st;
    u32 tv;
    u32 tq;

    iv3 = func_0203f96c(p1);
    iv4 = func_0203f9e4(p1);
    if (iv4 != 0) {
        func_02030f94(iv4, (s32 *) (p1 + 948));
        st = *(s16 *) (p1 + 0x152);
        if (st == 0x17e) {
            goto L17e;
        }
        if (st == 0x17f) {
            goto L17f;
        }
        if (st != 0x182) {
            goto Ltail;
        }
        goto L182;
    L17e:
        func_02042870(p1);
        *(T12 *) (p1 + 632) = *(T12 *) (p1 + 948);
        if (func_0203ebe0(p1, 13) != 0) {
            func_02040934(p1, 0x300);
        }
        if (func_0203eb18(p1) != 0) {
            func_02047bf8(p1, 0, 0x17f);
        }
        goto Ltail;
    L17f: {
        tv                     = *(u32 *) data_0214a674 * 0x10dcd + 1;
        *(u32 *) data_0214a674 = tv;
        tq                     = (u16) ((((u32) (u16) tv) * (u32) (20)) >> 16);
    };
        if (tq == 0) {
            func_02047bf8(p1, 0, 0x182);
            func_0202f774(p1);
        }
        goto Ltail;
    L182:
        func_02042870(p1);
        *(T12 *) (p1 + 632) = *(T12 *) (p1 + 948);
        if (func_0203ec0c(p1, 20) != 0 && func_0203ebe0(p1, 40) != 0) {
            func_02040934(p1, 0x300);
        }
        if (func_0203eb18(p1) != 0) {
            func_02047bf8(p1, 0, 0x17f);
            func_0202fdb4(p1);
        }
    }
Ltail:
    *(s32 *) (p1 + 0x488) = *(s32 *) (p1 + 0x488) + 1;
    if (func_02032064(p1, 0, 1) != 0) {
        return;
    }
    if (func_0203edcc(p1, iv3) != 0) {
        return;
    }
    if (func_ov002_02192818(p1) != 0) {
        return;
    }
    if (*(u16 *) (p1 + 252) > 200) {
        {
            tv                     = *(u32 *) data_0214a674 * 0x10dcd + 1;
            *(u32 *) data_0214a674 = tv;
            tq                     = (u16) ((((u32) (u16) tv) * (u32) (200)) >> 16);
        };
        if (tq == 0) {
            iv3 = func_02041af8(p1);
            func_02047c30(p1, (s16) (iv3 + 0x3d1));
            return;
        }
    }
    if (*(u16 *) (p1 + 252) > 200) {
        {
            tv                     = *(u32 *) data_0214a674 * 0x10dcd + 1;
            *(u32 *) data_0214a674 = tv;
            tq                     = (u16) ((((u32) (u16) tv) * (u32) (200)) >> 16);
        };
        if (tq == 0) {
            func_ov002_0219321c(p1, iv3);
            return;
        }
    }
    if (*(u16 *) (p1 + 252) <= 200) {
        return;
    }
    {
        tv                     = *(u32 *) data_0214a674 * 0x10dcd + 1;
        *(u32 *) data_0214a674 = tv;
        tq                     = (u16) ((((u32) (u16) tv) * (u32) (200)) >> 16);
    };
    if (tq != 0) {
        return;
    }
    *(s32 *) (p1 + 0x948) = 0;
    func_02047c30(p1, 0x3da);
}
