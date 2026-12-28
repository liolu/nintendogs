/* compiler: 1.2/base */
/* func_ov003_02193324 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_02153708;
extern u32 func_020280ec(u8 *);
extern void func_0202520c(u8 *, s32, s32);
extern u8 *func_02035ff4(u8 *);
extern s32 func_0210bebc(u8 *);
extern void func_02038ef8(u8 *);
extern void func_02036fbc(u8 *, s32);
extern s32 func_020351a0(u8 *);
extern u8 func_02035454(u8 *, u8 *);
extern void func_0203e2b8(u8 *, s32);
extern void func_02035e20(u8 *);
extern u8 func_02026c08(u8 *, u8 *);
extern void func_0202f960(u8 *);
extern void func_ov002_02195f40(u8 *);

typedef struct {
    u32 w[3];
} T3;

void func_ov002_0218f084(u8 *param_1) {
    u32 uVar3;
    u8 *iVar4;
    s32 iVar5;
    u8 bVar2;

    uVar3 = func_020280ec(param_1);
    func_0202520c(param_1, 9, ((s32) ((((s64) (s32) (uVar3)) * (s64) (0x200) + 0x800) >> 12)));
    iVar4 = func_02035ff4(param_1);
    if (iVar4 != 0) {
        if (*(s16 *) (iVar4 + 0x90) == 0 || *(s16 *) (iVar4 + 0x90) == 2) {
            bVar2 = 1;
        } else if (*(s16 *) (iVar4 + 0x94) == 0x35 && (iVar5 = func_0210bebc(iVar4), iVar5 == 0)) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
        if (!bVar2) {
            func_02038ef8(param_1);
            *(T3 *) (param_1 + 0x278) = *(T3 *) (iVar4 + 0xbc);
            func_02036fbc(param_1, 0x300);
        }
    }
    iVar5 = func_020351a0(param_1);
    if (iVar5 == 0) {
        return;
    }
    bVar2 = func_02035454(param_1, iVar4);
    if (bVar2) {
        return;
    }
    *(u32 *) (param_1 + 0x4ac) = *(u32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) data_02153708 == 0x8003) {
        bVar2 = 0;
    } else if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar2 = 0;
    } else {
        if (iVar4 == 0) {
            goto L5d;
        }
        if (*(s16 *) (iVar4 + 0x90) == 0 || *(s16 *) (iVar4 + 0x90) == 2) {
            bVar2 = 1;
        } else if (*(s16 *) (iVar4 + 0x94) == 0x35 && (iVar5 = func_0210bebc(iVar4), iVar5 == 0)) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
        if (!bVar2) {
            goto c26;
        }
    L5d:
        func_0203e2b8(param_1, 0x5d);
        func_02035e20(param_1);
        bVar2 = 1;
        goto done;
    c26:
        bVar2 = func_02026c08(param_1, iVar4);
        if (bVar2) {
            func_0202f960(param_1);
            func_02035e20(param_1);
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
    }
done:
    if (!bVar2) {
        func_ov002_02195f40(param_1);
        return;
    }
}
