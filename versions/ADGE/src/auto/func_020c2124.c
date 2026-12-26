/* compiler: 1.2/base -pragma "opt_propagation off" -pragma "opt_lifetimes off" */
/* func_020d85bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215a064;
extern u8 *data_021555f8;
extern s32 data_02140bbc[4];

extern s32 func_020b28d8(void);
extern void func_02044980(s32 a);
extern void func_020a7de0(s32 a);
extern void func_020b95d0(u8 *a, s32 b, s32 c, s32 d);
extern void func_020b95c4(u8 *a);
extern s32 func_020b2924(void);
extern s32 func_020ae274(u8 *a);
extern s32 func_020b29bc(s32 a);

void func_020c2124(u8 *param_1) {
    s32 sv;
    s32 bv;
    s32 iVar4;
    s32 m;
    u8 *e;
    s32 s1;
    s32 iVar5;

    iVar4 = func_020b28d8();
    func_02044980(0);
    iVar5 = *(s16 *) (data_0215a064 + 0x7a);
    if (iVar5 < 0) {
        goto L40;
    }
    if (*(s16 *) (data_021555f8 + 0x20) > iVar5) {
        goto L48;
    }
L40:
    e = 0;
    goto L50;
L48:
    e = *(u8 **) (data_021555f8 + iVar5 * 4 + 4);
L50:
    func_020a7de0(1);
    if (e == 0) {
        return;
    }
    sv = *(s16 *) (e + 0x90);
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
    func_020b95d0(param_1, 16, -1, 0);
    data_02140bbc[0] = -1;
    return;
La8:
    if (iVar4 == -1) {
        goto Ldc;
    }
    iVar5 = *(s16 *) (e + 0x98);
    if (iVar4 != iVar5) {
        return;
    }
    func_020b95d0(param_1, 18, iVar5, 0);
    return;
Ldc:
    m = *(s32 *) (param_1 + 0x34);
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
    func_020b95d0(param_1, 21, -1, 0);
    func_020b95c4(param_1);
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
    func_020b95d0(param_1, 23, iVar4, 0);
    func_020b95c4(param_1);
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
    func_020b95d0(param_1, 2, iVar4, 0);
    func_020b95c4(param_1);
    return;
H1f8:
    if ((u16) (s16) (*(s16 *) (e + 0x90) - 4) <= 1) {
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
    if (func_020ae274(e) != 0) {
        goto L274;
    }
    func_020b95d0(param_1, 2, iVar4, 0);
    func_020b95c4(param_1);
    return;
L274:
    data_02140bbc[3] = data_02140bbc[3] - 1;
    return;
L28c:
    iVar5 = func_020b2924();
    if (iVar5 == -1) {
        goto L2cc;
    }
    func_020b95d0(param_1, 23, iVar5, 0);
    func_020b95c4(param_1);
    data_02140bbc[1] = -1;
    return;
L2cc:
    if (func_020ae274(e) == 0) {
        goto L31c;
    }
    iVar5 = func_020b29bc(-1);
    func_020b95d0(param_1, 22, iVar5, 0);
    func_020b95c4(param_1);
    data_02140bbc[2] = -2;
    data_02140bbc[3] = -1;
    return;
L31c:
    sv = data_02140bbc[0];
    if (sv != -1) {
        goto L3e8;
    }
    s1 = *(s16 *) (e + 0x92);
    if (s1 != 3) {
        goto L34c;
    }
    if (*(s16 *) (e + 0x90) == 1) {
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
    if (*(s16 *) (e + 0x90) == 4) {
        bv = 1;
        goto L3b4;
    }
L380:
    if (s1 != 5) {
        goto L398;
    }
    if (*(s16 *) (e + 0x90) == 7) {
        bv = 1;
        goto L3b4;
    }
L398:
    if (s1 != 5) {
        goto L3b0;
    }
    if (*(s16 *) (e + 0x90) == 1) {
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
    func_020b95d0(param_1, 21, -1, 3);
    data_02140bbc[0] = 200;
    return;
L3e8:
    if (sv == 0) {
        goto L3fc;
    }
    data_02140bbc[0] = sv - 1;
    return;
L3fc:
    func_020b95d0(param_1, 2, -1, 3);
    data_02140bbc[0] = -1;
    return;
}
