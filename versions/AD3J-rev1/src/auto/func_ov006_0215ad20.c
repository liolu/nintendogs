/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x4];
    u16 *unk_04;
} Obj;

extern u32 data_ov006_0215bc30;
extern void func_ov006_0215adc0(void);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern void func_020c5010(s32 a);
extern void func_ov006_0215a7d4(void);
extern s32 func_ov006_0215b0b4(void);
extern void func_02003f40(void);
extern void func_0206ceac(void *a, s32 b, u32 c);
extern void func_0206dff0(u32 a, void *b, s32 c);
extern void func_0207d160(void);
extern void func_02003e88(void);
extern void func_0207d160(void);
extern void func_02003e88(void);

void func_ov006_0215ad20(void) {
    u32 *piVar1;
    Obj *iVar2;
    u16 *puVar3;
    u8 *puVar4;
    volatile u32 local_c0;
    u32 uVar6;

    func_ov006_0215adc0();
    func_02003d84(0x1e);
    piVar1 = &data_ov006_0215bc30;
    for (;;) {
        func_020040c8();
        func_020c5010(*(s32 *) *piVar1);
        func_ov006_0215a7d4();
        func_ov006_0215b0b4();
        func_02003f40();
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
        func_0206ceac((void *) iVar2->unk_04, 0, uVar6);
        puVar3    = *(u16 **) (*piVar1 + 4);
        puVar3[1] = 0;
        puVar4    = (u8 *) ((u32) *puVar3 << 3);
        local_c0  = 0xc0;
        func_0206dff0(local_c0, *(void **) (puVar3 + 2), (s32) puVar4);
        func_0207d160();
        func_02003e88();
    }
}
