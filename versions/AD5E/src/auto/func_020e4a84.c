/* compiler: 1.2/base */
/* func_020b369c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u16 unk_06;
    u8 unk_08[0x14];
    s32 unk_1c;
} Unk3;

typedef struct {
    u8 unk_00[0x74e8];
    s16 unk_74e8;
} Unk2;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

extern u8 *data_02159e94;
extern u8 *data_02159e9c;
extern u32 data_02154244;

extern u32 func_020e5654(u8 *p);
extern u8 *func_020e5644(u8 *p);
extern s32 func_01ffdb08(s32 a);
extern s32 func_0202816c(s32 a);
extern s32 func_020cfe78(s32 a, s32 b);
extern void func_02028174(s32 a);
extern void func_020cfe48(s32 a, s32 b);
extern void func_020e8bfc(s32 a, u8 *b);
extern void func_020cf19c(u8 *p, s32 a);
extern u32 *func_020e5634(u8 *p);
extern void func_020cd9f0(u32 *p);
extern void func_020c8d14(u32 *p);
extern void func_020e55fc(u32 a, u8 *b);
extern void func_02088f90(void);
extern u8 *func_020e5624(u8 *p);
extern s32 func_020ce510(u32 *a, u8 *b);
extern s32 func_020cf588(s32 a, s32 b);
extern void func_020ce3dc(u32 *a, u8 *b, s32 c, s32 d);
extern void func_020ce250(u32 *a, u8 *b, s32 c, s32 d);
extern void func_020d2c64(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_020e4c84(void);

void func_020e4a84(Unk3 *param_1) {
    s32 iVar2;
    s32 iVar4;
    s32 iVar5;
    u8 *psVar3;
    u32 *piVar6;
    u32 *puVar7;
    u8 *pcVar8;
    u32 uVar9;
    u16 sV;

    iVar2  = func_020e5654(((Obj *) data_02159e94)->unk_1c);
    psVar3 = func_020e5644(((Obj *) data_02159e94)->unk_1c);
    iVar4  = func_01ffdb08((s16) ((Unk1 *) data_02159e9c)->unk_0e);
    iVar5  = func_0202816c(iVar4);
    iVar5  = func_020cfe78(iVar5, iVar2);
    if (iVar5 >= 0) {
        func_02028174(iVar4);
    }
    func_020cfe48(iVar2, iVar5);
    func_020e8bfc(iVar2, psVar3);
    if (*(s16 *) psVar3 != -1) {
        func_020cf19c(psVar3, 1);
    }
    piVar6 = func_020e5634(((Obj *) data_02159e94)->unk_1c);
    func_020cd9f0(piVar6);
    iVar2 = (s32) ((Obj *) data_02159e94)->unk_1c;
    if (((Unk2 *) iVar2)->unk_74e8 != 0) {
        uVar9  = data_02154244;
        puVar7 = func_020e5634((u8 *) iVar2);
        func_020c8d14(puVar7);
        func_020e55fc(uVar9, (u8 *) iVar2);
        func_02088f90();
    }
    if (param_1->unk_1c != 0) {
        *(s32 *) (param_1->unk_1c + 4) = (s32) ((Unk2 *) iVar2)->unk_74e8;
    }
    piVar6 = func_020e5634(((Obj *) data_02159e94)->unk_1c);
    pcVar8 = func_020e5624(((Obj *) data_02159e94)->unk_1c);
    iVar2  = func_020ce510(piVar6, pcVar8);
    if (iVar2 != 0) {
        psVar3 = (u8 *) (u32) func_020e5654(((Obj *) data_02159e94)->unk_1c);
        sV     = *(u16 *) psVar3;
        iVar4  = *(s16 *) ((s32) ((Obj *) data_02159e94)->unk_1c + 0x74f0);
        iVar2  = func_020cf588(4, (s16) sV);
        if (iVar2 > 0) {
            goto L194;
        }
        func_020ce3dc(piVar6, pcVar8, sV, 1);
        goto done;
    L194:
        if (iVar4 != 3 && sV != 18) {
            func_020ce250(piVar6, pcVar8, iVar4, 1);
        }
    }
done:
    param_1->unk_04 = 0x901;
    param_1->unk_06 = 0;
    func_020d2c64(9, 0x27dc, 0, (u32) func_020e4c84, 0);
}
