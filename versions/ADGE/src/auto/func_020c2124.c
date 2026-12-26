/* compiler: 1.2/base -pragma "opt_propagation off" -pragma "opt_lifetimes off" */
/* func_020d85bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Unk3;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    s16 unk_92;
    u8 unk_94[0x4];
    s16 unk_98;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Obj;

extern u8 *data_0215a064;
extern u8 *data_021555f8;

extern s32 func_020b28d8(void);
extern void func_02044980(s32 a);
extern void func_020a7de0(s32 a);
extern void func_020b95d0(u8 *a, s32 b, s32 c, s32 d);
extern void func_020b95c4(u8 *a);
extern s32 func_020b2924(void);
extern s32 func_020ae274(u8 *a);
extern s32 func_020b29bc(s32 a);

void func_020c2124(Unk3 *param_1) {
    s32 sv;
    s32 bv;
    s32 iVar4;
    s32 m;
    Unk2 *e;
    s32 s1;
    s32 iVar5;

    iVar4 = func_020b28d8();
    func_02044980(0);
    iVar5 = ((Obj *) data_0215a064)->unk_7a;
    if (iVar5 < 0) {
        goto L40;
    }
    if (((Unk1 *) data_021555f8)->unk_20 > iVar5) {
        goto L48;
    }
L40:
    e = (Unk2 *) 0;
    goto L50;
L48:
    e = (Unk2 *) (*(u8 **) (data_021555f8 + iVar5 * 4 + 4));
L50:
    func_020a7de0(1);
    if ((u8 *) e == 0) {
        return;
    }
    sv = e->unk_90;
    if (sv == 2) {
        goto L80;
    }
    if (sv == 3) {
        goto L80;
    }
    if (sv != 6) {
        goto La8;
    }
L80:
    func_020b95d0((u8 *) param_1, 16, -1, 0);
    data_02140bbc[0] = -1;
    return;
La8:
    if (iVar4 == -1) {
        goto Ldc;
    }
    iVar5 = e->unk_98;
    if (iVar4 != iVar5) {
        return;
    }
    func_020b95d0((u8 *) param_1, 18, iVar5, 0);
    return;
Ldc:
    m = param_1->unk_34;
    if (m != 0x17) {
        goto L14c;
    }
    sv = data_02140bbc[1];
    if (sv == -1) {
        data_02140bbc[1] = 60;
        return;
    }
    if (sv != 0) {
        data_02140bbc[1] = sv - 1;
        return;
    }
    data_02140bbc[1] = -2;
    func_020b95d0((u8 *) param_1, 21, -1, 0);
    func_020b95c4((u8 *) param_1);
    data_02140bbc[0] = 30;
    return;
L14c:
    if (m != 0x16) {
        goto L28c;
    }
    iVar4 = func_020b2924();
    if (iVar4 == -1) {
        goto G198;
    }
    func_020b95d0((u8 *) param_1, 23, iVar4, 0);
    func_020b95c4((u8 *) param_1);
    data_02140bbc[1] = -1;
    return;
G198:
    sv = data_02140bbc[2];
    if (sv == -2) {
        goto H1f8;
    }
    if (sv == -1) {
        data_02140bbc[2] = 200;
        return;
    }
    if (sv != 0) {
        data_02140bbc[2] = sv - 1;
        return;
    }
    func_020b95d0((u8 *) param_1, 2, iVar4, 0);
    func_020b95c4((u8 *) param_1);
    return;
H1f8:
    if ((u16) (s16) (e->unk_90 - 4) <= 1) {
        data_02140bbc[2] = -1;
    }
    sv = data_02140bbc[3];
    if (sv == -1) {
        data_02140bbc[3] = 200;
        return;
    }
    if (sv != 0) {
        goto L274;
    }
    if (func_020ae274((u8 *) e) != 0) {
        goto L274;
    }
    func_020b95d0((u8 *) param_1, 2, iVar4, 0);
    func_020b95c4((u8 *) param_1);
    return;
L274:
    data_02140bbc[3] = data_02140bbc[3] - 1;
    return;
L28c:
    iVar5 = func_020b2924();
    if (iVar5 == -1) {
        goto L2cc;
    }
    func_020b95d0((u8 *) param_1, 23, iVar5, 0);
    func_020b95c4((u8 *) param_1);
    data_02140bbc[1] = -1;
    return;
L2cc:
    if (func_020ae274((u8 *) e) == 0) {
        goto L31c;
    }
    iVar5 = func_020b29bc(-1);
    func_020b95d0((u8 *) param_1, 22, iVar5, 0);
    func_020b95c4((u8 *) param_1);
    data_02140bbc[2] = -2;
    data_02140bbc[3] = -1;
    return;
L31c:
    sv = data_02140bbc[0];
    if (sv != -1) {
        goto L3e8;
    }
    s1 = e->unk_92;
    if (s1 != 3) {
        goto L34c;
    }
    if (e->unk_90 == 1) {
        bv = 1;
        goto L350;
    }
L34c:
    bv = 0;
L350:
    if (bv != 0) {
        goto L3c0;
    }
    if (s1 == 3) {
        goto L370;
    }
    if (s1 == 6) {
        goto L370;
    }
    if (s1 != 8) {
        goto L380;
    }
L370:
    if (e->unk_90 == 4) {
        bv = 1;
        goto L3b4;
    }
L380:
    if (s1 != 5) {
        goto L398;
    }
    if (e->unk_90 == 7) {
        bv = 1;
        goto L3b4;
    }
L398:
    if (s1 != 5) {
        goto L3b0;
    }
    if (e->unk_90 == 1) {
        bv = 1;
        goto L3b4;
    }
L3b0:
    bv = 0;
L3b4:
    if (bv == 0) {
        return;
    }
L3c0:
    func_020b95d0((u8 *) param_1, 21, -1, 3);
    data_02140bbc[0] = 200;
    return;
L3e8:
    if (sv == 0) {
        goto L3fc;
    }
    data_02140bbc[0] = sv - 1;
    return;
L3fc:
    func_020b95d0((u8 *) param_1, 2, -1, 3);
    data_02140bbc[0] = -1;
}
