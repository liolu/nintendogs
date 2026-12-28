/* compiler: 1.2/base */
/* func_ov000_0215c000 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov000_02158564;
extern u8 *data_ov000_02158560;
extern u8 data_02154940[];
extern u8 data_0214b5d8[];
extern void func_ov000_02158264(s32 a);
extern void func_02003de8(s32 a);
extern void func_0200412c(void);
extern s32 func_020cf678(void);
extern void func_020cf470(s32 a);
extern void func_0206c24c(s32 a, u32 *b, s32 c);
extern void func_020da478(void);
extern void func_0208cdc4(u8 *a);
extern void func_02003fa4(void);
extern void func_0206b170(u32 a, s32 b, s32 c);
extern void func_0206b108(u32 a, s32 b, s32 c);
extern void func_020da0c8(void);
extern void func_0207c2b4(void);
extern void func_020d9fe0(void);
extern void func_02003eec(void);
extern void func_02003c90(s32 a);
extern void func_02003aa0(u8 *a, u8 *b);
extern void func_020cf5ac(void);
extern void func_020075a4(void);
extern void func_0208ba84(void);
extern void func_02004270(void);
extern void func_02006894(void);
extern void func_02089f88(void);
extern void func_0208e45c(void);
extern void func_02092e5c(void);
extern void func_020e5c04(void);
extern void func_020d9fb8(void);
extern void func_ov000_021581d8(void);
extern void func_ov000_0215815c(void);

u32 func_ov000_02157fe0(u32 param_1, u32 param_2, s32 *param_3, s32 param_4) {
    s32 bVar1;
    s32 bVar6;
    u16 *puVar7;
    volatile s32 vk;
    volatile s32 vk2;

    bVar1 = 1;
    func_ov000_02158264(param_1);
    func_02003de8(30);
    do {
        func_0200412c();
        bVar6 = func_020cf678();
        if (bVar6 != 0) {
            func_020cf470(bVar6);
        }
        puVar7    = *(u16 **) data_ov000_02158564;
        puVar7[1] = 0;
        vk        = 0xc0;
        func_0206c24c(vk, *(u32 **) (puVar7 + 2), (u32) *puVar7 << 3);
        puVar7    = *(u16 **) (data_ov000_02158564 + 4);
        puVar7[1] = 0;
        vk2       = 0xc0;
        func_0206c24c(vk2, *(u32 **) (puVar7 + 2), (u32) *puVar7 << 3);
        func_020da478();
        func_0208cdc4(data_ov000_02158560);
        if (*(s32 *) (*(u8 **) data_02154940 + 0xbc0) != 0) {
            bVar1 = 0;
        }
        func_02003fa4();
        func_0206b170(*(u32 *) (*(u16 **) data_ov000_02158564 + 2), 0, (u32) * *(u16 **) data_ov000_02158564 << 3);
        func_0206b108(*(u32 *) (*(u16 **) (data_ov000_02158564 + 4) + 2), 0, (u32) * *(u16 **) (data_ov000_02158564 + 4) << 3);
        func_020da0c8();
        {
            void (*cbf)(u8 *) = *(void (**)(u8 *))(data_0214b5d8 + 0x14);
            if (cbf != 0) {
                cbf(data_0214b5d8);
            }
        }
        func_0207c2b4();
        func_020d9fe0();
        func_02003eec();
    } while (bVar1 != 0);
    func_02003c90(30);
    func_02003aa0((u8 *) func_ov000_021581d8, (u8 *) func_ov000_0215815c);
    func_020cf5ac();
    func_020075a4();
    func_0208ba84();
    func_02004270();
    func_02006894();
    func_02089f88();
    func_0208e45c();
    func_02092e5c();
    func_020e5c04();
    func_020d9fb8();
    data_ov000_02158560 = 0;
    return 0;
}
