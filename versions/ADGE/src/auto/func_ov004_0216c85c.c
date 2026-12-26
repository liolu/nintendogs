/* compiler: 1.2/base */
/* func_ov004_0216e7bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov004_0216e3c4;
extern char data_ov004_0216e32c[], data_ov004_0216e330[], data_ov004_0216e344[], data_ov004_0216e354[];
extern char data_ov004_0216e358[], data_ov004_0216e368[], data_ov004_0216e36c[], data_ov004_0216e370[];
extern char data_ov004_0216e388[], data_ov004_0216e39c[];

extern int func_020c78f4(int, char *, char *);
extern void func_0205ece8(char *, int, char *, char *);
extern int func_0207e0d0(char *);
extern int func_020ca3a8(int, int);
extern void func_0207e124(int);
extern int func_ov004_0216d79c(int, int);
extern int func_ov004_0216c550(int, int);
extern void func_020ca4f4(u8 *, int);

void func_ov004_0216c85c(int param_1) {
    char auStack_90[64];
    char auStack_50[68];
    int uVar2;
    int uVar3;

    uVar2 = func_020c78f4(param_1, data_ov004_0216e32c, data_ov004_0216e330);
    func_0205ece8(auStack_90, 64, data_ov004_0216e344, data_ov004_0216e354);
    uVar3                                 = func_0207e0d0(auStack_90);
    uVar3                                 = func_020ca3a8(param_1, uVar3);
    *(u32 *) (data_ov004_0216e3c4 + 0x10) = uVar3;
    func_0205ece8(auStack_90, 64, data_ov004_0216e358, data_ov004_0216e368);
    uVar3                                 = func_0207e0d0(auStack_90);
    uVar3                                 = func_020ca3a8(param_1, uVar3);
    *(u32 *) (data_ov004_0216e3c4 + 0x14) = uVar3;
    func_0207e124(uVar2);
    uVar3 = func_020c78f4(param_1, data_ov004_0216e36c, data_ov004_0216e370);
    func_0205ece8(auStack_50, 64, data_ov004_0216e388, data_ov004_0216e39c);
    uVar2                                 = func_0207e0d0(auStack_50);
    uVar2                                 = func_020ca3a8(param_1, uVar2);
    *(u32 *) (data_ov004_0216e3c4 + 0x18) = uVar2;
    func_0207e124(uVar3);
    *(u32 *) data_ov004_0216e3c4 = func_ov004_0216d79c(param_1, *(u32 *) (data_ov004_0216e3c4 + 0x10));
    func_020ca4f4(data_ov004_0216e3c4 + 0x1c, *(u32 *) data_ov004_0216e3c4);
    *(u32 *) (data_ov004_0216e3c4 + 0x4) = func_ov004_0216c550(param_1, *(u32 *) (data_ov004_0216e3c4 + 0x18));
    func_020ca4f4(data_ov004_0216e3c4 + 0x1c, *(u32 *) (data_ov004_0216e3c4 + 0x4));
    *(u32 *) (data_ov004_0216e3c4 + 0x8) = func_ov004_0216d79c(param_1, *(u32 *) (data_ov004_0216e3c4 + 0x14));
    func_020ca4f4(data_ov004_0216e3c4 + 0x1c, *(u32 *) (data_ov004_0216e3c4 + 0x8));
    *(u32 *) (data_ov004_0216e3c4 + 0xc) = func_ov004_0216c550(param_1, *(u32 *) (data_ov004_0216e3c4 + 0x18));
    func_020ca4f4(data_ov004_0216e3c4 + 0x1c, *(u32 *) (data_ov004_0216e3c4 + 0xc));
}
