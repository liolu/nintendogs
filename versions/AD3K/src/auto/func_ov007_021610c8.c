/* compiler: 1.2/base */
/* func_ov007_02162ce4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov007_02163a28[];
extern u32 data_ov007_021639f0[];
extern u8 data_ov007_02163a2c[];
extern u32 data_ov007_02163924[];
extern u8 data_ov007_02163a3c[];
extern u8 data_ov007_02163a58[];

typedef struct {
    u8 unk_00[0x10c];
    u32 unk_10c;
    u32 unk_110;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u8 unk_08[0x124];
    s16 unk_12c;
} Obj;

extern u32 func_ov007_0215ef00(u32 a, u32 b, u32 c, u32 d);
extern u32 func_ov007_02161cb8(void);
extern void func_02088fac(u32 a, u32 b, u32 c, u32 d);
extern u32 func_0206b414(void);
extern u32 func_ov007_021609b4(void);
extern u32 func_ov007_021613a4(u32 a);
extern u32 func_ov007_021611f0(u32 a);

u32 func_ov007_021610c8(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 uVar1;
    u32 iVar2;
    u32 uVar3;
    Unk1 *P;

    uVar1 = func_ov007_0215ef00(param_1, param_2, param_3, param_4);
    iVar2 = func_ov007_02161cb8();
    func_02088fac(0, (uVar1 + 1) & 0xff, (u32) data_ov007_02163a28, data_ov007_021639f0[iVar2]);
    func_02088fac(0, (uVar1 + 2) & 0xff, (u32) data_ov007_02163a2c,
                  data_ov007_02163924[((Obj *) data_ov007_02163cfc)->unk_04]);
    P     = (Unk1 *) data_ov007_02163cfc;
    uVar3 = func_0206b414();
    ((void (*)(u32, u32, u32, u32, u32, u32)) func_02088fac)(1, (uVar1 + 3) & 0xff, (u32) data_ov007_02163a3c, uVar3,
                                                             P->unk_10c, P->unk_110);
    ((void (*)(u32, u32, u32, u32, u32)) func_02088fac)(1, (uVar1 + 4) & 0xff, (u32) data_ov007_02163a58,
                                                        data_ov007_02163d48[0], ((Obj *) data_ov007_02163cfc)->unk_12c);
    uVar1 = (uVar1 + 5) & 0xff;
    iVar2 = func_ov007_021609b4();
    switch (iVar2) {
        case 2:
            uVar1 = func_ov007_021613a4(uVar1);
            break;
        case 3:
            uVar1 = func_ov007_021611f0(uVar1);
            break;
    }
    return uVar1;
}
