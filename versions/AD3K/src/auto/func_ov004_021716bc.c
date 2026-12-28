/* compiler: 1.2/base */
/* func_ov004_0216e7bc_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern char data_ov004_0217318c[], data_ov004_02173190[], data_ov004_021731a4[], data_ov004_021731b4[];
extern char data_ov004_021731b8[], data_ov004_021731c8[], data_ov004_021731cc[], data_ov004_021731d0[];
extern char data_ov004_021731e8[], data_ov004_021731fc[];

extern int func_0208cfcc(int, char *, char *);
extern void func_0205a120(char *, int, char *, char *);
extern int func_02079698(char *);
extern int func_0208fc3c(int, int);
extern void func_020796ec(int);
extern int func_ov004_021725fc(int, int);
extern int func_ov004_021713b0(int, int);
extern void func_0208fd88(u8 *, int);

void func_ov004_021716bc(int param_1) {
    char auStack_90[64];
    char auStack_50[68];
    int uVar2;
    int uVar3;

    uVar2 = func_0208cfcc(param_1, data_ov004_0217318c, data_ov004_02173190);
    func_0205a120(auStack_90, 64, data_ov004_021731a4, data_ov004_021731b4);
    uVar3                                          = func_02079698(auStack_90);
    uVar3                                          = func_0208fc3c(param_1, uVar3);
    ((Obj *) ((u8 *) data_ov004_02173224))->unk_10 = uVar3;
    func_0205a120(auStack_90, 64, data_ov004_021731b8, data_ov004_021731c8);
    uVar3                                          = func_02079698(auStack_90);
    uVar3                                          = func_0208fc3c(param_1, uVar3);
    ((Obj *) ((u8 *) data_ov004_02173224))->unk_14 = uVar3;
    func_020796ec(uVar2);
    uVar3 = func_0208cfcc(param_1, data_ov004_021731cc, data_ov004_021731d0);
    func_0205a120(auStack_50, 64, data_ov004_021731e8, data_ov004_021731fc);
    uVar2                                          = func_02079698(auStack_50);
    uVar2                                          = func_0208fc3c(param_1, uVar2);
    ((Obj *) ((u8 *) data_ov004_02173224))->unk_18 = uVar2;
    func_020796ec(uVar3);
    *(u32 *) data_ov004_02173224 = func_ov004_021725fc(param_1, ((Obj *) ((u8 *) data_ov004_02173224))->unk_10);
    func_0208fd88(((u8 *) data_ov004_02173224) + 0x1c, *(u32 *) ((u8 *) data_ov004_02173224));
    ((Obj *) ((u8 *) data_ov004_02173224))->unk_04 =
        func_ov004_021713b0(param_1, ((Obj *) ((u8 *) data_ov004_02173224))->unk_18);
    func_0208fd88(((u8 *) data_ov004_02173224) + 0x1c, ((Obj *) ((u8 *) data_ov004_02173224))->unk_04);
    ((Obj *) ((u8 *) data_ov004_02173224))->unk_08 =
        func_ov004_021725fc(param_1, ((Obj *) ((u8 *) data_ov004_02173224))->unk_14);
    func_0208fd88(((u8 *) data_ov004_02173224) + 0x1c, ((Obj *) ((u8 *) data_ov004_02173224))->unk_08);
    ((Obj *) ((u8 *) data_ov004_02173224))->unk_0c =
        func_ov004_021713b0(param_1, ((Obj *) ((u8 *) data_ov004_02173224))->unk_18);
    func_0208fd88(((u8 *) data_ov004_02173224) + 0x1c, ((Obj *) ((u8 *) data_ov004_02173224))->unk_0c);
}
