/* compiler: 1.2/base */
/* func_ov003_0218cb7c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153708;
extern u8 *data_02153720;
extern u8 *data_0214b484;

extern u32 func_ov002_02189660(u8 *p);
extern u32 func_ov002_021892b8(u8 *p);
extern u32 func_ov002_02188ff8(u8 *p);
extern u32 func_ov002_02188e7c(u8 *p);
extern s32 func_021060d4(void);
extern s32 func_02044630(void);
extern s32 func_021060b8(void);
extern s32 func_0202ded8(u8 *p);
extern void func_0203e2b8(u8 *p, s32 id);

/* Tail switch on r5: the 0x365/0x362/0x364/0x368 ids, each copy laid out inline like the target */

u32 func_ov002_0218891c(u8 *p) {
    s32 id;
    u32 t;
    u32 v;

    v = *(u16 *) data_02153708;
    if (v == 1) {
        goto L28;
    }
    if (v != 4) {
        goto L3c;
    }
L28:
    return func_ov002_02189660(p);
L3c:
    if (*(s8 *) (p + 0x88) != func_021060d4()) {
        goto L78;
    }
    if (*(s8 *) (p + 0x88) != func_02044630()) {
        goto L78;
    }
    func_0203e2b8(p, 0xec);
    return 1;
L78:
    if (func_021060b8() != 0) {
        goto La0;
    }
    func_0203e2b8(p, 0x35e);
    return 1;
La0:
    if (func_0202ded8(p) == 0) {
        goto Lfc;
    }
    if (((s32) (*(u16 *) 0x04000304 & 0x8000)) >> 15) {
        goto Le0;
    }
    func_0203e2b8(p, 0x35f);
    return 1;
Le0:
    func_0203e2b8(p, 0x35e);
    return 1;
Lfc:
    if ((*(u16 *) (data_02153720 + 0x84) & 1) == 0) {
        goto L3b0;
    }
    switch (*(s8 *) (p + 0xa4)) {
        case 0:
            return func_ov002_02188ff8(p);
        case 1: {
            s32 lr = *(s32 *) ((p) + 0x2f8);
            s32 r2 = *(s32 *) ((p) + 0x3dc);
            s32 r5 = 0;
            if (r2 > ((s32) (((s64) (lr) * (s64) (0x2008) + 0x800) >> 12))) {
                r5 = 0;
            } else if (r2 > *(s32 *) ((p) + 0x3a0) + lr) {
                r5 = 4;
            } else if (r2 > *(s32 *) ((p) + 0x2e0)) {
                r5 = 5;
            } else {
                r5 = 6;
            }
            switch (r5) {
                case 0:
                    func_0203e2b8(((p)), 0x365);
                    return 1;
                case 4:
                    func_0203e2b8(((p)), 0x362);
                    return 1;
                case 5:
                    func_0203e2b8(((p)), 0x364);
                    return 1;
                case 6:
                    func_0203e2b8(((p)), 0x368);
                    return 1;
                default:
                    return 0;
            };
        }
        case 2:
            func_0203e2b8(p, 0x360);
            return 1;
        case 3: {
            s32 lr = *(s32 *) ((p) + 0x2f8);
            s32 r2 = *(s32 *) ((p) + 0x3dc);
            s32 r5 = 0;
            if (r2 > ((s32) (((s64) (lr) * (s64) (0x2008) + 0x800) >> 12))) {
                r5 = 0;
            } else if (r2 > *(s32 *) ((p) + 0x3a0) + lr) {
                r5 = 4;
            } else if (r2 > *(s32 *) ((p) + 0x2e0)) {
                r5 = 5;
            } else {
                r5 = 6;
            }
            switch (r5) {
                case 0:
                    func_0203e2b8(((p)), 0x365);
                    return 1;
                case 4:
                    func_0203e2b8(((p)), 0x362);
                    return 1;
                case 5:
                    func_0203e2b8(((p)), 0x364);
                    return 1;
                case 6:
                    func_0203e2b8(((p)), 0x368);
                    return 1;
                default:
                    return 0;
            };
        }
        case 4:
            func_0203e2b8(p, 0x374);
            return 1;
        case 5:
            func_0203e2b8(p, 0x373);
            return 1;
        default:
            goto Lend;
    }
L3b0:
    switch (*(s8 *) (p + 0xa4)) {
        case 0:
            return func_ov002_021892b8(p);
        case 1:
            t                      = *(u32 *) data_0214b484 * 0x10dcd + 1;
            *(u32 *) data_0214b484 = t;
            switch ((u16) ((t << 16) >> 30)) {
                case 0:
                    func_0203e2b8(p, 0x363);
                    return 1;
                case 1:
                    func_0203e2b8(p, 0x364);
                    return 1;
                case 2:
                    func_0203e2b8(p, 0x370);
                    return 1;
                case 3:
                    func_0203e2b8(p, 0x371);
                    return 1;
                default:
                    return 0;
            }
        case 2:
            func_0203e2b8(p, 0x360);
            return 1;
        case 3:
            return func_ov002_02188e7c(p);
        case 4:
            func_0203e2b8(p, 0x374);
            return 1;
        case 5:
            func_0203e2b8(p, 0x373);
            return 1;
        default:
            goto Lend;
    }
Lend:
    return 0;
}
