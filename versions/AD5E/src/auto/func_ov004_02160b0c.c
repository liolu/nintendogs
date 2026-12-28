/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02162a4c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x4];
    u8 unk_10;
    u8 unk_11;
    s16 unk_12;
    s16 unk_14;
    u8 unk_16[0x12e2];
    s32 unk_12f8;
    s32 unk_12fc;
    u8 unk_1300[0x23c4];
    u8 *unk_36c4;
} Obj;

extern void func_ov004_0215fb3c(void);
extern s32 func_ov004_02160d5c(s32 a);
extern void func_0207ca98(s32 a, s32 b, u8 *c, s32 d);

static inline void SwapR(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov004_02160b0c(void) {
    u8 *obj;
    u8 *q;
    s32 i;
    u8 c;
    u8 *pc;
    u16 *p16;
    u8 **gp;

    gp = &data_ov004_0216e3e0;
    i  = 0;
    do {
        obj = (*gp);
        q   = ((Obj *) obj)->unk_36c4;
        if (((Unk1 *) q)->unk_08 == 0) {
            SwapR(obj[0x1c], (u8 *) q);
            obj = (*gp);
            q   = ((Obj *) obj)->unk_36c4;
            SwapR(obj[0x1d], (u8 *) (q + 1));
            break;
        }
        func_ov004_0215fb3c();
        if (i == 0) {
            obj = (*gp);
            q   = ((Obj *) obj)->unk_36c4;
            if (((Unk1 *) q)->unk_08 == 0) {
                SwapR(obj[0x1c], (u8 *) q);
                obj = (*gp);
                q   = ((Obj *) obj)->unk_36c4;
                SwapR(obj[0x1d], (u8 *) (q + 1));
            } else {
                SwapR(*((u8 *) (q + ((Unk1 *) q)->unk_08 * 2) + 10), (u8 *) q);
                obj = (*gp);
                q   = ((Obj *) obj)->unk_36c4;
                SwapR(*((u8 *) (q + ((Unk1 *) q)->unk_08 * 2) + 11), (u8 *) (q + 1));
            }
        }
        i = i + 1;
    } while (i < 1);

    if ((((u16 *) data_0214d644)[1] & 1) == 0 && func_ov004_02160d5c(1) != 0) {
        obj = data_ov004_0216e3e0;
        c   = ((Obj *) obj)->unk_10;
        p16 = (u16 *) (obj + 0x16);
        pc  = obj + 0x10;
        if (c == 0) {
            goto s0;
        }
        if (c == 1) {
            goto s1;
        }
        if (c == 2) {
            *p16 = 0xf0;
        }
        goto e1;
    s0:
        *p16 = 0;
        goto e1;
    s1:
        *p16 = 0x78;
    e1:
        c = pc[1];
        if (c == 0) {
            goto t0;
        }
        if (c == 1) {
            goto t1;
        }
        if (c == 2) {
            p16[1] = 0xc0;
        }
        goto e2;
    t0:
        p16[1] = 0;
        goto e2;
    t1:
        p16[1] = 0x60;
    e2:
        obj                   = data_ov004_0216e3e0;
        ((Obj *) obj)->unk_12 = *(s16 *) (((Obj *) obj)->unk_36c4 + 2);
        obj                   = data_ov004_0216e3e0;
        ((Obj *) obj)->unk_14 = *(s16 *) (((Obj *) obj)->unk_36c4 + 4);
        obj                   = data_ov004_0216e3e0;
        ((Obj *) obj)->unk_08 = 0;
        obj                   = data_ov004_0216e3e0;
        SwapR(1, (u8 *) obj);
    }

    obj = data_ov004_0216e3e0;
    SwapR(*(((Obj *) obj)->unk_36c4), (u8 *) (obj + 0x1a));
    obj = data_ov004_0216e3e0;
    SwapR((((Obj *) obj)->unk_36c4)[1], (u8 *) (obj + 0x1b));
    obj = data_ov004_0216e3e0;
    if (((Obj *) obj)->unk_12fc < 1) {
        ((Obj *) obj)->unk_12f8 = 6;
    } else {
        ((Obj *) obj)->unk_12f8 = 0;
    }
    obj                     = data_ov004_0216e3e0;
    ((Obj *) obj)->unk_12fc = ((Obj *) obj)->unk_12fc + 1;
    func_0207ca98(25, 0, ((Unk2 *) data_ov004_0216e3e0)->unk_36c4 + 0x264, 0x2000);
}
