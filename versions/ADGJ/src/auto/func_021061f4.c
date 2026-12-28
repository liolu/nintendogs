/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_02096c30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
} Unk4;

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    u8 unk_14[0x8];
    u32 unk_1c;
    u8 unk_20[0xc];
    u32 unk_2c;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x60];
    u32 unk_60;
} Obj;

extern u32 data_021569f0;
extern u32 data_02149f90;
extern u64 func_020b0fbc(void);
extern void func_020b0fd0(u8 *p);
extern void func_020b104c(u8 *p);
extern s32 func_02106e6c(s32 a, s32 b);
extern void func_021062fc(s32 a, s32 b, s32 c);

void func_021061f4(s32 param_1, s32 param_2, s32 param_3, s32 param_4) {
    u8 buf[80];
    Obj *iVar2;
    u8 *p7;
    Unk2 *p6;
    Unk4 *p5;
    Unk3 *iVar1;
    u64 uVar3;
    u16 *t;
    u32 m;

    if (param_1 == 0) {
        iVar1 = (Unk3 *) (*(s32 *) &data_02149f90);
        iVar2 = (Obj *) (*(s32 *) (*(u8 **) &data_021569f0 + 0x141c));
        p6    = (Unk2 *) ((u8 *) (s32) iVar1 + 0x2c);
        p5    = (Unk4 *) ((u8 *) (s32) iVar1 + 0x1c);
        p7    = (u8 *) (s32) iVar2 + 0x60;
        uVar3 = func_020b0fbc();
        func_020b0fd0(buf);
        m                     = (__typeof__(m)) ~(0);
        iVar2->unk_60         = (u32) uVar3 & m;
        ((Unk1 *) p7)->unk_04 = (u32) (uVar3 >> 32) & m;
        func_020b104c(p7 + 8);
        p7[14] = p6->unk_08;
        p7[15] = p6->unk_04;
        p7[16] = iVar1->unk_2c;
        p7[17] = p5->unk_08;
        p7[18] = p5->unk_04;
        p7[19] = iVar1->unk_1c;
        t      = (u16 *) ((s32) iVar2 + 0x600);
        t[87]  = t[87] | 1;
    }
    iVar1 = (Unk3 *) func_02106e6c(param_1, param_2);
    if (iVar1->unk_10 != 0) {
        func_021062fc((s32) iVar1, param_3, param_4);
    }
}
