/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u16 *unk_04;
} Obj;

extern u32 data_ov007_0215e8ec;
extern void func_ov007_0215d7b0(void);
extern void func_02003de8(s32 a);
extern void func_0200412c(void);
extern void func_020ca618(s32 a);
extern void func_ov007_0215d13c(void);
extern s32 func_ov007_0215dab8(void);
extern void func_02003fa4(void);
extern void func_0206bab4(void *a, s32 b, u32 c);
extern void func_0206cbf8(u32 a, void *b, s32 c);
extern void func_02005fd4(void);
extern void func_02005f74(void);
extern void func_0207cb18(void);
extern void func_02003eec(void);

void func_ov007_0215d708(void) {
    u32 *piVar1;
    Obj *iVar2;
    u16 *puVar3;
    u8 *puVar4;
    volatile u32 local_c0;
    u32 uVar6;

    func_ov007_0215d7b0();
    func_02003de8(0x1e);
    piVar1 = &data_ov007_0215e8ec;
    for (;;) {
        func_0200412c();
        func_020ca618(*(s32 *) *piVar1);
        func_ov007_0215d13c();
        func_ov007_0215dab8();
        func_02003fa4();
        iVar2 = (Obj *) (*piVar1);
        if ((s32) iVar2 != 0) {
            puVar3 = iVar2->unk_04;
        } else {
            puVar3 = (u16 *) 0;
        }
        uVar6 = (u32) *puVar3 << 3;
        if ((s32) iVar2 != 0) {
            iVar2 = (Obj *) ((s32) iVar2->unk_04);
        } else {
            iVar2 = (Obj *) 0;
        }
        func_0206bab4((void *) iVar2->unk_04, 0, uVar6);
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
