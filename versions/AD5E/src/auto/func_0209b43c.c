/* compiler: 1.2/base */
/* func_020e4580 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 data_02159e84[];
extern u8 data_02159f08[];
extern u8 data_0214d644[];
extern u8 data_02159e94[];
extern u32 func_0211c1a4(u32 a, u32 b, u32 c);
extern void func_0211c5fc(u32 a, u32 b, u32 c);
extern void func_02112ffc(u32 a);
extern void func_0208ff8c(u32 a);
extern void func_02111f74(u32 a);
extern void func_020d2c38(void);
extern void func_020d2c64(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_0209b43c(Obj *param_1) {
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
            x  = *(s16 *) (*(u8 **) data_02159e84 + 0x6c);
            if (x != 1) {
                if (x != 8) {
                    bv = 0;
                }
            }
            if (bv != 0) {
                return;
            }
            if (*(s32 *) (*(u8 **) data_02159f08 + 0x48b8) == 1) {
                param_1->unk_0c = 5;
                return;
            }
            if (*(s32 *) (*(u8 **) data_02159f08 + 0x4860) == 0) {
                return;
            }
            bVar1 = data_0214d644[1];
            bVar2 = data_0214d644[0];
            iVar4 = func_0211c1a4(2, bVar2, bVar1);
            if ((*(u16 *) (2 + data_0214d644) & 2) == 0) {
                return;
            }
            switch (iVar4) {
                case 0:
                    *(u16 *) (0x1c18 + (u8 *) param_1) = bVar2;
                    param_1->unk_1c1a                  = (u32) bVar1;
                    func_0211c5fc(2, 1, 1);
                    func_02112ffc(0);
                    func_0208ff8c(0x22);
                    *(s32 *) (0xc + (u8 *) param_1)  = 3;
                    *(s32 *) (0x10 + (u8 *) param_1) = 0;
                    return;
                case 1:
                    *(u16 *) (0x1c18 + (u8 *) param_1) = bVar2;
                    param_1->unk_1c1a                  = (u32) bVar1;
                    func_0211c5fc(2, 3, 1);
                    func_02112ffc(0);
                    func_0208ff8c(0x22);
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
            func_0211c5fc(2, 1, 0);
            func_0211c5fc(2, 3, 0);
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
                func_02111f74(4);
                func_020d2c38();
                return;
            }
            *(s16 *) (*(u8 **) (*(u8 **) data_02159e94 + 4) + 10) = -3;
            return;
        case 5:
            if (*(s32 *) (*(u8 **) data_02159f08 + 0x48bc) != 1) {
                return;
            }
            *(s16 *) (*(u8 **) (*(u8 **) data_02159e94 + 4) + 10) = -2;
            return;
        case 6:
            if (*(s32 *) (*(u8 **) data_02159e84 + 0xa4) == 0) {
                return;
            }
            func_020d2c64(8, 0x238c, 1, 0, 1);
            *(s32 *) (0xc + (u8 *) param_1) = 2;
            return;
    }
}
