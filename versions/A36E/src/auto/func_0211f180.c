/* compiler: 1.2/base -pragma "opt_propagation off" -pragma "opt_lifetimes off" */
/* func_020d85bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021538d8;
extern u8 *data_02154ae8;
extern s32 data_0214a99c[4];

extern s32 func_0210ff40(void);
extern void func_0204486c(s32 a);
extern void func_02105448(s32 a);
extern void func_02116574(u8 *a, s32 b, s32 c, s32 d);
extern void func_02116568(u8 *a);
extern s32 func_0210ff8c(void);
extern s32 func_0210b8dc(u8 *a);
extern s32 func_02110024(s32 a);

void func_0211f180(u8 *param_1) {
    s32 sv;
    s32 bv;
    s32 iVar4;
    s32 m;
    u8 *e;
    s32 s1;
    s32 iVar5;

    iVar4 = func_0210ff40();
    func_0204486c(0);
    iVar5 = *(s16 *) (data_021538d8 + 0x7a);
    if (iVar5 < 0) {
        goto L40;
    }
    if (*(s16 *) (data_02154ae8 + 0x20) > iVar5) {
        goto L48;
    }
L40:
    e = 0;
    goto L50;
L48:
    e = *(u8 **) (data_02154ae8 + iVar5 * 4 + 4);
L50:
    func_02105448(1);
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
    func_02116574(param_1, 14, -1, 0);
    data_0214a99c[0] = -1;
    return;
La8:
    if (iVar4 == -1) {
        goto Ldc;
    }
    iVar5 = *(s16 *) (e + 0x98);
    if (iVar4 != iVar5) {
        return;
    }
    func_02116574(param_1, 16, iVar5, 0);
    return;
Ldc:
    m = *(s32 *) (param_1 + 0x34);
    if (m != 0x15) {
        goto L14c;
    }
    sv = data_0214a99c[1];
    if (sv == -1) {
        data_0214a99c[1] = 60;
        return;
    }
    if (sv != 0) {
        data_0214a99c[1] = sv - 1;
        return;
    }
    data_0214a99c[1] = -2;
    func_02116574(param_1, 19, -1, 0);
    func_02116568(param_1);
    data_0214a99c[0] = 30;
    return;
L14c:
    if (m != 0x14) {
        goto L28c;
    }
    iVar4 = func_0210ff8c();
    if (iVar4 == -1) {
        goto G198;
    }
    func_02116574(param_1, 21, iVar4, 0);
    func_02116568(param_1);
    data_0214a99c[1] = -1;
    return;
G198:
    sv = data_0214a99c[2];
    if (sv == -2) {
        goto H1f8;
    }
    if (sv == -1) {
        data_0214a99c[2] = 200;
        return;
    }
    if (sv != 0) {
        data_0214a99c[2] = sv - 1;
        return;
    }
    func_02116574(param_1, 2, iVar4, 0);
    func_02116568(param_1);
    return;
H1f8:
    if ((u16) (s16) (*(s16 *) (e + 0x90) - 4) <= 1) {
        data_0214a99c[2] = -1;
    }
    sv = data_0214a99c[3];
    if (sv == -1) {
        data_0214a99c[3] = 200;
        return;
    }
    if (sv != 0) {
        goto L274;
    }
    if (func_0210b8dc(e) != 0) {
        goto L274;
    }
    func_02116574(param_1, 2, iVar4, 0);
    func_02116568(param_1);
    return;
L274:
    data_0214a99c[3] = data_0214a99c[3] - 1;
    return;
L28c:
    iVar5 = func_0210ff8c();
    if (iVar5 == -1) {
        goto L2cc;
    }
    func_02116574(param_1, 21, iVar5, 0);
    func_02116568(param_1);
    data_0214a99c[1] = -1;
    return;
L2cc:
    if (func_0210b8dc(e) == 0) {
        goto L31c;
    }
    iVar5 = func_02110024(-1);
    func_02116574(param_1, 20, iVar5, 0);
    func_02116568(param_1);
    data_0214a99c[2] = -2;
    data_0214a99c[3] = -1;
    return;
L31c:
    sv = data_0214a99c[0];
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
    func_02116574(param_1, 19, -1, 3);
    data_0214a99c[0] = 200;
    return;
L3e8:
    if (sv == 0) {
        goto L3fc;
    }
    data_0214a99c[0] = sv - 1;
    return;
L3fc:
    func_02116574(param_1, 2, -1, 3);
    data_0214a99c[0] = -1;
    return;
}
