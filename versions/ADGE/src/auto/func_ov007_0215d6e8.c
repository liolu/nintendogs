/* compiler: 1.2/base */
#include "ctx.h"

extern u32 data_ov007_0215e8cc;
extern void func_ov007_0215d790(void);
extern void func_02003de8(s32 a);
extern void func_0200412c(void);
extern void func_020ca618(s32 a);
extern void func_ov007_0215d11c(void);
extern s32 func_ov007_0215da98(void);
extern void func_ov007_0215daa8(void);
extern void func_02003fa4(void);
extern void func_0206bab4(void *a, s32 b, u32 c);
extern void func_0206cbf8(u32 a, void *b, s32 c);
extern void func_02005fd4(void);
extern void func_02005f74(void);
extern void func_0207cb18(void);
extern void func_02003eec(void);
extern void func_02003cf0(s32 a);
extern void func_02003aa0(void *a, void *b);
extern void func_ov007_0215e270(void);
extern void func_020c92d8(void);
extern u64 func_02004270(void);
extern void func_ov007_0215fa38(u64 a);
extern void func_020075a4(void);
extern void func_02006894(void);
extern void func_ov007_0215d738(void);
extern void func_ov007_0215d6b4(void);

void func_ov007_0215d6e8(void) {
    u32 *piVar1;
    s32 iVar2;
    u16 *puVar3;
    u8 *puVar4;
    volatile u32 local_c0;
    u32 uVar6;

    func_ov007_0215d790();
    func_02003de8(0x1e);
    piVar1 = &data_ov007_0215e8cc;
    for (;;) {
        func_0200412c();
        func_020ca618(*(s32 *) *piVar1);
        func_ov007_0215d11c();
        func_ov007_0215da98();
        func_02003fa4();
        iVar2 = *piVar1;
        if (iVar2 != 0) {
            puVar3 = *(u16 **) (iVar2 + 4);
        } else {
            puVar3 = (u16 *) 0;
        }
        uVar6 = (u32) *puVar3 << 3;
        if (iVar2 != 0) {
            iVar2 = *(s32 *) (iVar2 + 4);
        } else {
            iVar2 = 0;
        }
        func_0206bab4(*(void **) (iVar2 + 4), 0, uVar6);
        puVar3    = *(u16 **) (*piVar1 + 4);
        puVar3[1] = 0;
        puVar4    = (u8 *) ((u32) *puVar3 << 3);
        local_c0  = 0xc0;
        func_0206cbf8(local_c0, *(void **) (puVar3 + 2), (s32) puVar4);
        func_02005fd4();
        func_02005f74();
        func_0207cb18();
        func_02003eec();
    }
}
