/* compiler: 1.2/base */
/* func_ov003_0216e7bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
} Obj;

extern char data_ov003_0216abbc[], data_ov003_0216abc0[], data_ov003_0216abd4[], data_ov003_0216abe4[];
extern char data_ov003_0216abe8[], data_ov003_0216abf8[], data_ov003_0216abfc[], data_ov003_0216ac00[];
extern char data_ov003_0216ac18[], data_ov003_0216ac2c[];

extern int func_020fc4a8(int, char *, char *);
extern void func_0208e568(char *, int, char *, char *);
extern int func_020ae38c(char *);
extern int func_020fef00(int, int);
extern void func_020ae3e0(int);
extern int func_ov003_0216a058(int, int);
extern int func_ov003_02168e0c(int, int);
extern void func_020ff04c(u8 *, int);

void func_ov003_02169118(int param_1) {
    char auStack_90[64];
    char auStack_50[68];
    int uVar2;
    int uVar3;

    uVar2 = func_020fc4a8(param_1, data_ov003_0216abbc, data_ov003_0216abc0);
    func_0208e568(auStack_90, 64, data_ov003_0216abd4, data_ov003_0216abe4);
    uVar3                                          = func_020ae38c(auStack_90);
    uVar3                                          = func_020fef00(param_1, uVar3);
    ((Obj *) ((u8 *) data_ov003_0216ac64))->unk_10 = uVar3;
    func_0208e568(auStack_90, 64, data_ov003_0216abe8, data_ov003_0216abf8);
    uVar3                                          = func_020ae38c(auStack_90);
    uVar3                                          = func_020fef00(param_1, uVar3);
    ((Obj *) ((u8 *) data_ov003_0216ac64))->unk_14 = uVar3;
    func_020ae3e0(uVar2);
    uVar3 = func_020fc4a8(param_1, data_ov003_0216abfc, data_ov003_0216ac00);
    func_0208e568(auStack_50, 64, data_ov003_0216ac18, data_ov003_0216ac2c);
    uVar2                                          = func_020ae38c(auStack_50);
    uVar2                                          = func_020fef00(param_1, uVar2);
    ((Obj *) ((u8 *) data_ov003_0216ac64))->unk_18 = uVar2;
    func_020ae3e0(uVar3);
    *(u32 *) data_ov003_0216ac64 = func_ov003_0216a058(param_1, ((Obj *) ((u8 *) data_ov003_0216ac64))->unk_10);
    func_020ff04c(((u8 *) data_ov003_0216ac64) + 0x1c, *(u32 *) ((u8 *) data_ov003_0216ac64));
    ((Obj *) ((u8 *) data_ov003_0216ac64))->unk_04 =
        func_ov003_02168e0c(param_1, ((Obj *) ((u8 *) data_ov003_0216ac64))->unk_18);
    func_020ff04c(((u8 *) data_ov003_0216ac64) + 0x1c, ((Obj *) ((u8 *) data_ov003_0216ac64))->unk_04);
    ((Obj *) ((u8 *) data_ov003_0216ac64))->unk_08 =
        func_ov003_0216a058(param_1, ((Obj *) ((u8 *) data_ov003_0216ac64))->unk_14);
    func_020ff04c(((u8 *) data_ov003_0216ac64) + 0x1c, ((Obj *) ((u8 *) data_ov003_0216ac64))->unk_08);
    ((Obj *) ((u8 *) data_ov003_0216ac64))->unk_0c =
        func_ov003_02168e0c(param_1, ((Obj *) ((u8 *) data_ov003_0216ac64))->unk_18);
    func_020ff04c(((u8 *) data_ov003_0216ac64) + 0x1c, ((Obj *) ((u8 *) data_ov003_0216ac64))->unk_0c);
}
