/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0209af08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x4];
    s32 unk_04;
    u8 pad_8[0x4];
    s32 unk_0c;
    s32 unk_10;
    u8 pad_14[0x876];
    u16 unk_88a;
    u8 pad_88c[0x1390];
} Obj;

extern u8 data_02154c70[];
extern u8 data_02153740[];
extern u8 data_0214b024[];
extern u8 data_02153700[];
extern u32 func_020b86c0(u32 a, u32 b, u32 c);
extern void func_020b8b0c(u32 a, u32 b, u32 c);
extern void func_020af728(u32 a);
extern void func_020f07b4(u32 a);
extern void func_020ae700(u32 a);
extern void func_020cd3a4(void);
extern void func_020cd3d0(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_020fb934(Obj *param_1) {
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
            x  = *(s16 *) (*(u8 **) data_02154c70 + 0x6c);
            if (x != 1) {
                if (x != 8) {
                    bv = 0;
                }
            }
            if (bv != 0) {
                return;
            }
            if (*(s32 *) (*(u8 **) data_02153740 + 0x3528) == 1) {
                param_1->unk_0c = 5;
                return;
            }
            if (*(s32 *) (*(u8 **) data_02153740 + 0x34d0) == 0) {
                return;
            }
            bVar1 = data_0214b024[1];
            bVar2 = data_0214b024[0];
            iVar4 = func_020b86c0(2, bVar2, bVar1);
            if ((*(u16 *) (2 + data_0214b024) & 2) == 0) {
                return;
            }
            switch (iVar4) {
                case 0:
                    *(u16 *) (0x888 + (u8 *) param_1) = bVar2;
                    param_1->unk_88a                  = (u32) bVar1;
                    func_020b8b0c(2, 1, 1);
                    func_020af728(0);
                    func_020f07b4(0x22);
                    *(s32 *) (0xc + (u8 *) param_1)  = 3;
                    *(s32 *) (0x10 + (u8 *) param_1) = 0;
                    return;
                case 1:
                    *(u16 *) (0x888 + (u8 *) param_1) = bVar2;
                    param_1->unk_88a                  = (u32) bVar1;
                    func_020b8b0c(2, 3, 1);
                    func_020af728(0);
                    func_020f07b4(0x22);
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
            func_020b8b0c(2, 1, 0);
            func_020b8b0c(2, 3, 0);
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
                func_020ae700(4);
                func_020cd3a4();
                return;
            }
            *(s16 *) (*(u8 **) (*(u8 **) data_02153700 + 4) + 10) = -3;
            return;
        case 5:
            if (*(s32 *) (*(u8 **) data_02153740 + 0x352c) != 1) {
                return;
            }
            *(s16 *) (*(u8 **) (*(u8 **) data_02153700 + 4) + 10) = -2;
            return;
        case 6:
            if (*(s32 *) (*(u8 **) data_02154c70 + 0xa4) == 0) {
                return;
            }
            func_020cd3d0(8, 0x238c, 1, 0, 1);
            *(s32 *) (0xc + (u8 *) param_1) = 2;
            return;
    }
}
