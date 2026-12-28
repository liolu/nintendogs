/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202a65c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x61];
    s16 unk_ea;
    u8 unk_ec[0x8fc];
    u8 *unk_9e8;
} Unk1;

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
    u8 unk_08;
} Obj;

static inline s32 FXM(s32 p, s32 v) {
    s64 r = (s64) p * (s64) v;
    return (s32) ((r + 0x800) >> 12);
}

extern u8 *data_0214fc88;
extern u32 data_0214fc84;
extern s32 func_020ab2b4(u32 a, u8 *b, s32 c);
extern s32 func_020ab328(u32 a, u8 *b, s32 c);

s32 func_0202a6cc(u8 *param_1, s16 param_2) {
    s32 iVar2;
    s32 uVar3;
    s32 uVar4;

    if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0 && ((Obj *) data_0214fc88)->unk_07 == -1) {
        iVar2 = *(s32 *) (((Unk1 *) param_1)->unk_9e8 + 8);
        uVar3 = FXM(iVar2, iVar2);
        uVar4 = FXM(0x19a, uVar3);
        iVar2 = func_020ab2b4(data_0214fc84, param_1 + 0x36c, uVar4);
        if (iVar2 != 0) {
            s32 v = ((Unk1 *) param_1)->unk_88;
            if (((Obj *) data_0214fc88)->unk_07 == -1) {
                ((Obj *) data_0214fc88)->unk_08 = (u8) v;
            }
            ((Unk1 *) param_1)->unk_ea = param_2 + 0xea;
            return 1;
        }
        iVar2 = *(s32 *) (((Unk1 *) param_1)->unk_9e8 + 8);
        uVar4 = FXM(iVar2, iVar2);
        uVar3 = FXM(0x1004, uVar4);
        iVar2 = func_020ab328(data_0214fc84, param_1 + 0x2dc, uVar3);
        if (iVar2 != 0) {
            s32 v = ((Unk1 *) param_1)->unk_88;
            if (((Obj *) data_0214fc88)->unk_07 == -1) {
                ((Obj *) data_0214fc88)->unk_08 = (u8) v;
            }
            ((Unk1 *) param_1)->unk_ea = param_2 + 0xe8;
            return 1;
        }
    }
    return 0;
}
