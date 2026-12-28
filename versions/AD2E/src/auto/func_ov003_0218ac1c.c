/* compiler: 1.2/base */
/* func_ov003_0218cb7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
} Obj;

extern u8 *data_0215a04c;
extern u8 *data_0215a064;
extern u8 *data_0214da84;

extern u32 func_ov003_0218b960(u8 *p);
extern u32 func_ov003_0218b5b8(u8 *p);
extern u32 func_ov003_0218b2f8(u8 *p);
extern u32 func_ov003_0218b17c(u8 *p);
extern s32 func_020a5d54(void);
extern s32 func_0204496c(void);
extern s32 func_020a5d38(void);
extern s32 func_0202dfe4(u8 *p);
extern void func_0203e5e8(u8 *p, s32 id);

/* Tail switch on r5: the 0x365/0x362/0x364/0x368 ids, each copy laid out inline like the target */

u32 func_ov003_0218ac1c(u8 *p) {
    s32 id;
    u32 t;
    u32 v;

    v = *(u16 *) data_0215a04c;
    if (v == 1) {
        goto L28;
    }
    if (v != 4) {
        goto L3c;
    }
L28:
    return func_ov003_0218b960(p);
L3c:
    if (((Obj *) p)->unk_88 != func_020a5d54()) {
        goto L78;
    }
    if (((Obj *) p)->unk_88 != func_0204496c()) {
        goto L78;
    }
    func_0203e5e8(p, 0xec);
    return 1;
L78:
    if (func_020a5d38() != 0) {
        goto La0;
    }
    func_0203e5e8(p, 0x35e);
    return 1;
La0:
    if (func_0202dfe4(p) == 0) {
        goto Lfc;
    }
    if (((s32) (*(u16 *) 0x04000304 & 0x8000)) >> 15) {
        goto Le0;
    }
    func_0203e5e8(p, 0x35f);
    return 1;
Le0:
    func_0203e5e8(p, 0x35e);
    return 1;
Lfc:
    if ((((Unk1 *) data_0215a064)->unk_84 & 1) == 0) {
        goto L3b0;
    }
    switch (((Obj *) p)->unk_8b) {
        case 0:
            return func_ov003_0218b2f8(p);
        case 1: {
            s32 lr = *(s32 *) ((p) + 0x2e0);
            s32 r2 = *(s32 *) ((p) + 0x3b8);
            s32 r5 = 0;
            if (r2 > ((s32) (((s64) lr * (s64) 0x2008 + 0x800) >> 12))) {
                r5 = 0;
            } else if (r2 > *(s32 *) ((p) + 0x388) + lr) {
                r5 = 4;
            } else if (r2 > *(s32 *) ((p) + 0x2c8)) {
                r5 = 5;
            } else {
                r5 = 6;
            }
            switch (r5) {
                case 0:
                    func_0203e5e8(((p)), 0x365);
                    return 1;
                case 4:
                    func_0203e5e8(((p)), 0x362);
                    return 1;
                case 5:
                    func_0203e5e8(((p)), 0x364);
                    return 1;
                case 6:
                    func_0203e5e8(((p)), 0x368);
                    return 1;
                default:
                    return 0;
            };
        }
        case 2:
            func_0203e5e8(p, 0x360);
            return 1;
        case 3: {
            s32 lr = *(s32 *) ((p) + 0x2e0);
            s32 r2 = *(s32 *) ((p) + 0x3b8);
            s32 r5 = 0;
            if (r2 > ((s32) (((s64) lr * (s64) 0x2008 + 0x800) >> 12))) {
                r5 = 0;
            } else if (r2 > *(s32 *) ((p) + 0x388) + lr) {
                r5 = 4;
            } else if (r2 > *(s32 *) ((p) + 0x2c8)) {
                r5 = 5;
            } else {
                r5 = 6;
            }
            switch (r5) {
                case 0:
                    func_0203e5e8(((p)), 0x365);
                    return 1;
                case 4:
                    func_0203e5e8(((p)), 0x362);
                    return 1;
                case 5:
                    func_0203e5e8(((p)), 0x364);
                    return 1;
                case 6:
                    func_0203e5e8(((p)), 0x368);
                    return 1;
                default:
                    return 0;
            };
        }
        case 4:
            func_0203e5e8(p, 0x374);
            return 1;
        case 5:
            func_0203e5e8(p, 0x373);
            return 1;
        default:
            goto Lend;
    }
L3b0:
    switch (((Obj *) p)->unk_8b) {
        case 0:
            return func_ov003_0218b5b8(p);
        case 1:
            t                      = *(u32 *) data_0214da84 * 0x10dcd + 1;
            *(u32 *) data_0214da84 = t;
            switch ((u16) ((t << 16) >> 30)) {
                case 0:
                    func_0203e5e8(p, 0x363);
                    return 1;
                case 1:
                    func_0203e5e8(p, 0x364);
                    return 1;
                case 2:
                    func_0203e5e8(p, 0x370);
                    return 1;
                case 3:
                    func_0203e5e8(p, 0x371);
                    return 1;
                default:
                    return 0;
            }
        case 2:
            func_0203e5e8(p, 0x360);
            return 1;
        case 3:
            return func_ov003_0218b17c(p);
        case 4:
            func_0203e5e8(p, 0x374);
            return 1;
        case 5:
            func_0203e5e8(p, 0x373);
            return 1;
        default:
            goto Lend;
    }
Lend:
    return 0;
}
