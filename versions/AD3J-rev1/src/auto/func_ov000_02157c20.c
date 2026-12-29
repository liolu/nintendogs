/* compiler: 1.2/base */
/* func_ov000_0215c000 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov000_021581a4;
extern u8 *data_ov000_021581a0;
extern u8 data_02153740[];
extern u8 data_0214b158[];
extern void func_ov000_02157ea4(s32 a);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern s32 func_020dfa30(void);
extern void func_020df828(s32 a);
extern void func_0206dff0(s32 a, u32 *b, s32 c);
extern void func_020a442c(void);
extern void func_020c5010(u8 *a);
extern void func_02003f40(void);
extern void func_0206cf14(u32 a, s32 b, s32 c);
extern void func_0206ceac(u32 a, s32 b, s32 c);
extern void func_020a4074(void);
extern void func_0207d160(void);
extern void func_020a3f8c(void);
extern void func_02003e88(void);
extern void func_02003c2c(s32 a);
extern void func_02003a3c(u8 *a, u8 *b);
extern void func_020df964(void);
extern void func_02007540(void);
extern void func_020c3cd0(void);
extern void func_0200420c(void);
extern void func_02006830(void);
extern void func_020c21d4(void);
extern void func_020c66a8(void);
extern void func_020cb050(void);
extern void func_020afb3c(void);
extern void func_020a3f64(void);
extern void func_ov000_02157e18(void);
extern void func_ov000_02157d9c(void);

u32 func_ov000_02157c20(u32 param_1, u32 param_2, s32 *param_3, s32 param_4) {
    s32 bVar1;
    s32 bVar6;
    u16 *puVar7;
    volatile s32 vk;
    volatile s32 vk2;

    bVar1 = 1;
    func_ov000_02157ea4(param_1);
    func_02003d84(30);
    do {
        func_020040c8();
        bVar6 = func_020dfa30();
        if (bVar6 != 0) {
            func_020df828(bVar6);
        }
        puVar7    = *(u16 **) data_ov000_021581a4;
        puVar7[1] = 0;
        vk        = 0xc0;
        func_0206dff0(vk, *(u32 **) (puVar7 + 2), (u32) *puVar7 << 3);
        puVar7    = *(u16 **) (data_ov000_021581a4 + 4);
        puVar7[1] = 0;
        vk2       = 0xc0;
        func_0206dff0(vk2, *(u32 **) (puVar7 + 2), (u32) *puVar7 << 3);
        func_020a442c();
        func_020c5010(data_ov000_021581a0);
        if (*(s32 *) (*(u8 **) data_02153740 + 0xa0c) != 0) {
            bVar1 = 0;
        }
        func_02003f40();
        func_0206cf14(*(u32 *) (*(u16 **) data_ov000_021581a4 + 2), 0, (u32) * *(u16 **) data_ov000_021581a4 << 3);
        func_0206ceac(*(u32 *) (*(u16 **) (data_ov000_021581a4 + 4) + 2), 0, (u32) * *(u16 **) (data_ov000_021581a4 + 4) << 3);
        func_020a4074();
        {
            void (*cbf)(u8 *) = *(void (**)(u8 *))(data_0214b158 + 0x14);
            if (cbf != 0) {
                cbf(data_0214b158);
            }
        }
        func_0207d160();
        func_020a3f8c();
        func_02003e88();
    } while (bVar1 != 0);
    func_02003c2c(30);
    func_02003a3c((u8 *) func_ov000_02157e18, (u8 *) func_ov000_02157d9c);
    func_020df964();
    func_02007540();
    func_020c3cd0();
    func_0200420c();
    func_02006830();
    func_020c21d4();
    func_020c66a8();
    func_020cb050();
    func_020afb3c();
    func_020a3f64();
    data_ov000_021581a0 = 0;
    return 0;
}
