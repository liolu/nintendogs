/* compiler: 1.2/base */
/* func_02087ad0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_0208134c(void);
extern void func_02081360(u32 s);
extern void func_02086fe0(s32 *p, s32 n);
extern void func_02088ad4(u32 *p);
extern void func_0207fc08(u16 *p);

s32 func_020882c0(u8 *param_1) {
    s32 *piVar1;
    u32 uVar5;
    s32 *piVar2;
    s32 iVar3;
    u32 bVar4;
    u32 f;
    u32 auStack_60[28];

    uVar5 = func_0208134c();
    f     = (*(vu32 *) (param_1 + 0x1c) & 0x20) != 0;
    if (f != 0) {
        *(vu32 *) (param_1 + 0x1c) = *(vu32 *) (param_1 + 0x1c) & 0xffffffdf;
        piVar1                     = *(s32 **) (param_1 + 0x18);
        if (piVar1 != 0) {
            do {
                piVar2 = (s32 *) piVar1[1];
                f      = (piVar1[3] & 2) != 0;
                if (f != 0) {
                    if (*(s32 **) (param_1 + 0x18) == piVar1) {
                        *(s32 **) (param_1 + 0x18) = piVar2;
                    }
                    func_02086fe0(piVar1, 3);
                    if (piVar2 == 0) {
                        piVar2 = *(s32 **) (param_1 + 0x18);
                    }
                }
                piVar1 = piVar2;
            } while (piVar2 != 0);
        }
    }
    f = (*(vu32 *) (param_1 + 0x1c) & 0x40) != 0;
    if (f != 0) {
        goto L18c;
    }
    f = (*(vu32 *) (param_1 + 0x1c) & 0xe) != 0;
    if (f != 0) {
        goto L18c;
    }
    iVar3 = *(s32 *) (param_1 + 0x18);
    if (iVar3 == 0) {
        goto L18c;
    }
    f     = (*(vu32 *) (param_1 + 0x1c) & 0x1c) != 0;
    bVar4 = (f == 0);
    if (bVar4 != 0) {
        *(vu32 *) (param_1 + 0x1c) = *(vu32 *) (param_1 + 0x1c) | 0x1c;
    }
    func_02081360(uVar5);
    if (bVar4 != 0) {
        if ((*(u32 *) (param_1 + 0x4c) & 0x200) != 0) {
            (*(void (**)(s32, s32))(param_1 + 0x48))(iVar3, 9);
        }
    }
    uVar5                  = func_0208134c();
    *(u32 *) (iVar3 + 0xc) = *(u32 *) (iVar3 + 0xc) | 0x40;
    f                      = (*(u32 *) (iVar3 + 0xc) & 0x7) != 0;
    if (f != 0) {
        func_0207fc08((u16 *) (iVar3 + 0x18));
        func_02081360(uVar5);
        return 0;
    }
    func_02081360(uVar5);
    return iVar3;
L18c:
    f = (*(vu32 *) (param_1 + 0x1c) & 0x1c) != 0;
    if (f != 0) {
        *(vu32 *) (param_1 + 0x1c) = *(vu32 *) (param_1 + 0x1c) & 0xffffffef;
        if ((*(u32 *) (param_1 + 0x4c) & 0x400) != 0) {
            func_02088ad4(auStack_60);
            auStack_60[2] = (u32) param_1;
            (*(void (**)(u32 *, s32))(param_1 + 0x48))(auStack_60, 10);
        }
    }
    f = (*(vu32 *) (param_1 + 0x1c) & 0x40) != 0;
    if (f != 0) {
        *(vu32 *) (param_1 + 0x1c) = *(vu32 *) (param_1 + 0x1c) & 0xffffffbf;
        *(vu32 *) (param_1 + 0x1c) = *(vu32 *) (param_1 + 0x1c) | 14;
        func_0207fc08((u16 *) (param_1 + 0xe));
    }
    func_02081360(uVar5);
    return 0;
}
