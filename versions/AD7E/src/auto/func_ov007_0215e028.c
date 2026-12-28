/* compiler: 1.2/base */
/* func_ov007_0215fc44 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov007_02160988[];
extern u32 data_ov007_02160950[];
extern u8 data_ov007_0216098c[];
extern u32 data_ov007_02160884[];
extern u8 data_ov007_0216099c[];
extern u8 data_ov007_021609b8[];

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

extern u32 func_ov007_0215be60(u32 a, u32 b, u32 c, u32 d);
extern u32 func_ov007_0215ec18(void);
extern void func_02005ee8(u32 a, u32 b, u32 c, u32 d);
extern u32 func_020703b4(void);
extern u32 func_ov007_0215d914(void);
extern u32 func_ov007_0215e304(u32 a);
extern u32 func_ov007_0215e150(u32 a);

u32 func_ov007_0215e028(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 uVar1;
    u32 iVar2;
    u32 uVar3;
    Unk1 *P;

    uVar1 = func_ov007_0215be60(param_1, param_2, param_3, param_4);
    iVar2 = func_ov007_0215ec18();
    func_02005ee8(0, (uVar1 + 1) & 0xff, (u32) data_ov007_02160988, data_ov007_02160950[iVar2]);
    func_02005ee8(0, (uVar1 + 2) & 0xff, (u32) data_ov007_0216098c,
                  data_ov007_02160884[((Obj *) data_ov007_02160c5c)->unk_04]);
    P     = (Unk1 *) data_ov007_02160c5c;
    uVar3 = func_020703b4();
    ((void (*)(u32, u32, u32, u32, u32, u32)) func_02005ee8)(1, (uVar1 + 3) & 0xff, (u32) data_ov007_0216099c, uVar3,
                                                             P->unk_10c, P->unk_110);
    ((void (*)(u32, u32, u32, u32, u32)) func_02005ee8)(1, (uVar1 + 4) & 0xff, (u32) data_ov007_021609b8,
                                                        data_ov007_02160ca8[0], ((Obj *) data_ov007_02160c5c)->unk_12c);
    uVar1 = (uVar1 + 5) & 0xff;
    iVar2 = func_ov007_0215d914();
    switch (iVar2) {
        case 2:
            uVar1 = func_ov007_0215e304(uVar1);
            break;
        case 3:
            uVar1 = func_ov007_0215e150(uVar1);
            break;
    }
    return uVar1;
}
