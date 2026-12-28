/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020b42b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0x1c06];
    u16 unk_1c1a;
} Obj;

extern u8 data_0215c66c[];
extern u8 data_0215ec98[];
extern u8 data_0215ae70[];
extern u8 data_0215ca34[];
extern u32 func_0211486c(u32 a, u32 b, u32 c);
extern void func_02114cec(u32 a, u32 b, u32 c);
extern void func_02109b4c(u32 a);
extern void func_020a2c48(u32 a);
extern void func_02108ac4(u32 a);
extern void func_02098cbc(void);
extern void func_02098ce8(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_0211e898(Obj *param_1) {
    s32 x;
    u16 bv;
    s16 bVar1;
    s16 bVar2;
    s32 iVar4;
    switch (*(s32 *) (0xc + (u8 *) param_1)) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            bv = 1;
            x  = *(s16 *) (*(u8 **) data_0215c66c + 0x6c);
            if (x != 1) {
                if (x != 8) {
                    bv = 0;
                }
            }
            if (bv != 0) {
                return;
            }
            if (*(s32 *) (*(u8 **) data_0215ec98 + 0x48bc) == 1) {
                param_1->unk_0c = 5;
                return;
            }
            if (*(s32 *) (*(u8 **) data_0215ec98 + 0x4864) == 0) {
                return;
            }
            bVar1 = data_0215ae70[1];
            bVar2 = data_0215ae70[0];
            iVar4 = func_0211486c(2, bVar2, bVar1);
            if ((*(u16 *) (2 + data_0215ae70) & 2) == 0) {
                return;
            }
            switch (iVar4) {
                case 0:
                    *(u16 *) (0x1c18 + (u8 *) param_1) = bVar2;
                    param_1->unk_1c1a                  = (u32) bVar1;
                    func_02114cec(2, 1, 1);
                    func_02109b4c(0);
                    func_020a2c48(0x22);
                    *(s32 *) (0xc + (u8 *) param_1)  = 3;
                    *(s32 *) (0x10 + (u8 *) param_1) = 0;
                    return;
                case 1:
                    *(u16 *) (0x1c18 + (u8 *) param_1) = bVar2;
                    param_1->unk_1c1a                  = (u32) bVar1;
                    func_02114cec(2, 3, 1);
                    func_02109b4c(0);
                    func_020a2c48(0x22);
                    *(s32 *) (0xc + (u8 *) param_1)  = 3;
                    *(s32 *) (0x10 + (u8 *) param_1) = 1;
                    return;
            }
            return;
        case 3:
            *(s32 *) (4 + (u8 *) param_1) = param_1->unk_04 + 1;
            if (*(s32 *) (4 + (u8 *) param_1) <= 10) {
                return;
            }
            func_02114cec(2, 1, 0);
            func_02114cec(2, 3, 0);
            param_1->unk_04                 = 0;
            *(s32 *) (0xc + (u8 *) param_1) = 4;
            return;
        case 4:
            param_1->unk_04 = *(s32 *) (4 + (u8 *) param_1) + 1;
            if (*(s32 *) (4 + (u8 *) param_1) <= 10) {
                return;
            }
            param_1->unk_04 = 0;
            if (param_1->unk_10 == 0) {
                func_02108ac4(4);
                func_02098cbc();
                return;
            }
            *(s16 *) (*(u8 **) (*(u8 **) data_0215ca34 + 4) + 10) = -3;
            return;
        case 5:
            if (*(s32 *) (*(u8 **) data_0215ec98 + 0x48c0) != 1) {
                return;
            }
            *(s16 *) (*(u8 **) (*(u8 **) data_0215ca34 + 4) + 10) = -2;
            return;
        case 6:
            if (*(s32 *) (*(u8 **) data_0215c66c + 0xa4) == 0) {
                return;
            }
            func_02098ce8(8, 0x238c, 1, 0, 1);
            *(s32 *) (0xc + (u8 *) param_1) = 2;
            return;
    }
}
