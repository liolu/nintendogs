/* compiler: 1.2/base */
/* func_ov000_0215c000 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov000_02156fe4;
extern u8 *data_ov000_02156fe0;
extern u8 data_021554e8[];
extern u8 data_02149f98[];
extern void func_ov000_02156ce4(s32 a);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern s32 func_02119860(void);
extern void func_02119658(s32 a);
extern void func_0209dc08(s32 a, u32 *b, s32 c);
extern void func_020dee00(void);
extern void func_020ff170(u8 *a);
extern void func_02003f40(void);
extern void func_0209cb2c(u32 a, s32 b, s32 c);
extern void func_0209cac4(u32 a, s32 b, s32 c);
extern void func_020dea40(void);
extern void func_020acdd4(void);
extern void func_020de958(void);
extern void func_02003e88(void);
extern void func_02003c2c(s32 a);
extern void func_02003a3c(u8 *a, u8 *b);
extern void func_02119794(void);
extern void func_02007420(void);
extern void func_020fde30(void);
extern void func_0200420c(void);
extern void func_02006830(void);
extern void func_020fc334(void);
extern void func_021005f4(void);
extern void func_02104f18(void);
extern void func_020ea17c(void);
extern void func_020de930(void);
extern void func_ov000_02156c58(void);
extern void func_ov000_02156bdc(void);

u32 func_ov000_02156a60(u32 param_1, u32 param_2, s32 *param_3, s32 param_4) {
    s32 bVar1;
    s32 bVar6;
    u16 *puVar7;
    volatile s32 vk;
    volatile s32 vk2;

    bVar1 = 1;
    func_ov000_02156ce4(param_1);
    func_02003d84(30);
    do {
        func_020040c8();
        bVar6 = func_02119860();
        if (bVar6 != 0) {
            func_02119658(bVar6);
        }
        puVar7    = *(u16 **) data_ov000_02156fe4;
        puVar7[1] = 0;
        vk        = 0xc0;
        func_0209dc08(vk, *(u32 **) (puVar7 + 2), (u32) *puVar7 << 3);
        puVar7    = *(u16 **) (data_ov000_02156fe4 + 4);
        puVar7[1] = 0;
        vk2       = 0xc0;
        func_0209dc08(vk2, *(u32 **) (puVar7 + 2), (u32) *puVar7 << 3);
        func_020dee00();
        func_020ff170(data_ov000_02156fe0);
        if (*(s32 *) (*(u8 **) data_021554e8 + 0xa08) != 0) {
            bVar1 = 0;
        }
        func_02003f40();
        func_0209cb2c(*(u32 *) (*(u16 **) data_ov000_02156fe4 + 2), 0, (u32) * *(u16 **) data_ov000_02156fe4 << 3);
        func_0209cac4(*(u32 *) (*(u16 **) (data_ov000_02156fe4 + 4) + 2), 0, (u32) * *(u16 **) (data_ov000_02156fe4 + 4) << 3);
        func_020dea40();
        {
            void (*cbf)(u8 *) = *(void (**)(u8 *))(data_02149f98 + 0x14);
            if (cbf != 0) {
                cbf(data_02149f98);
            }
        }
        func_020acdd4();
        func_020de958();
        func_02003e88();
    } while (bVar1 != 0);
    func_02003c2c(30);
    func_02003a3c((u8 *) func_ov000_02156c58, (u8 *) func_ov000_02156bdc);
    func_02119794();
    func_02007420();
    func_020fde30();
    func_0200420c();
    func_02006830();
    func_020fc334();
    func_021005f4();
    func_02104f18();
    func_020ea17c();
    func_020de930();
    data_ov000_02156fe0 = 0;
    return 0;
}
