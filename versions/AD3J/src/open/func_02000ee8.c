#include "m2c.h"

extern s32 data_02149404;
extern u8 data_02149420[];
extern u8 data_02149424[];

typedef struct {
    u8 unk_00[0xac];
    u32 unk_ac;
    u16 unk_b0;
    u8 unk_b2[0xc];
    u16 unk_be;
} Unk2;

typedef struct {
    u16 unk_00;
    u8 unk_02[0x4];
    u16 unk_06;
    u32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

#pragma opt_strength_reduction off
#pragma opt_common_subs off

typedef volatile u16 vu16;
typedef u32 OSIrqMask;

extern u8 data_02149400[];
extern OSIrqMask func_020af090(OSIrqMask mask);
extern void func_02000bd4(u16 lockId, void *lock);
extern void func_02000c88(void *cycles);
extern void func_02000c54(void *cycles);
extern void func_02000bac(u16 lockId, void *lock);
extern void func_0209d670(u32, u32, void *, u32);
extern void func_0209dc1c(void *dst, void *src, u32 len);
extern void func_020b0468(void);
extern void func_02000b48(u32 arg0);
extern void WaitByLoop(u32);

static inline u16 SetIme(u16 value) {
    u16 previous                   = *((volatile u16 *) 0x04000208);
    *((volatile u16 *) 0x04000208) = value;
    return previous;
}

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
void func_02000ee8(void) {
    OSIrqMask irq;
    u16 savedIme;
    s32 exmem;
    u32 lock[2];
    s32 cycles[2];
    s32 i;
    u8 *p;
    u8 *info;

    if (data_02149404 != 0) {
        return;
    }
    data_02149404 = 1;
    if ((*(vu16 *) 0x04000300 & 1) == 0) {
        return;
    }

    irq      = func_020af090(0x40000);
    savedIme = SetIme(1);
    func_02000bd4(((Obj *) data_02149400)->unk_02, lock);
    exmem = (*(vu16 *) 0x04000204 & 0x8000) >> 15;
    func_02000c88(cycles);
    *(vu16 *) 0x04000204 &= ~0x8000;
    func_0209d670(1, 0x8000080, (void *) ((u32) data_02149420 + 0x80), 0x40);
    *(vu16 *) 0x04000204 = (*(vu16 *) 0x04000204 & ~0x8000) | (exmem << 15);
    func_02000c54(cycles);
    func_02000bac(((Obj *) data_02149400)->unk_02, lock);
    info                    = (u8 *) 0x027FFC30;
    ((Unk1 *) info)->unk_00 = ((Unk2 *) data_02149420)->unk_be;
    for (i = 0; i < 3; i++) {
        p                        = data_02149420 + i;
        *(u8 *) (0x027FFC32 + i) = p[0xb5];
    }
    ((Unk1 *) info)->unk_06 = ((Unk2 *) data_02149420)->unk_b0;
    ((Unk1 *) info)->unk_08 = ((Unk2 *) data_02149420)->unk_ac;
    func_0209dc1c((void *) 0xFFFF0020, data_02149424, 0x9C);
    func_020b0468();
    func_02000b48((((u32) data_02149420 + 0xFE000000) >> 5 << 6) | 1);
    while (*(u16 *) data_02149400 != 1) {
        WaitByLoop(1);
    }
    SetIme(savedIme);
    func_020af090(irq);
}
