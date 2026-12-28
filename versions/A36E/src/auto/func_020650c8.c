/* compiler: 1.2/base -pragma "opt_common_subs off" */
/* func_0206566c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214c900[];
extern u8 data_0214c940[];

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
    u8 unk_12[0x2];
    u32 unk_14;
    u8 unk_18[0x20];
    u32 unk_38;
    u8 unk_3c[0x98];
    u16 unk_d4;
} Obj;

extern u8 data_0214caa0[];
extern u8 data_0214d080[];
extern void func_020653ac(void);
extern void func_02065400(void);
extern void func_0206c290(int a, void *b, int c);
extern void func_0207fa40(u32 a, int b);
extern u32 func_0207ff44(void);
extern void func_0207ff3c(u32 a);
extern void func_0206c414(u32 a, void *b, int c);
extern void func_0207ef3c(u8 *p, void *b, int a, void *c, int d, int e);
extern void func_0207edd0(u8 *p);
extern void func_0206c8f0(int a, void *b);
extern void func_0206507c(int a);

static inline void MI_CpuClear32(void *dest, u32 size) {
    vu32 z = 0;
    func_0206c290(z, dest, size);
}

void func_020650c8(void) {
    u8 *puVar1;
    u32 uVar3;

    puVar1                   = data_0214caa0;
    *(vu32 *) (puVar1 + 8)   = 0xfffffffd;
    *(vu32 *) (puVar1 + 0xc) = 0;
    ((Obj *) puVar1)->unk_14 = 0;
    *(u32 *) puVar1          = (u32) data_0214c900;
    MI_CpuClear32(data_0214c900, 0x40);
    func_0207fa40((u32) data_0214c900, 0x40);
    uVar3 = func_0207ff44();
    func_0207ff3c(0);
    func_0206c414(*(u16 *) 0x027ffc40 == 2 ? 0x023fe940 : 0x027ffe00, data_0214c940, 352);
    func_0207ff3c(uVar3);
    ((Obj *) puVar1)->unk_10 = 0;
    ((Obj *) puVar1)->unk_d4 = 0;
    ((Obj *) puVar1)->unk_38 = 4;
    func_0207ef3c(puVar1 + 60, (void *) func_020653ac, 0, data_0214d080, 1024, ((Obj *) puVar1)->unk_38);
    func_0207edd0(puVar1 + 60);
    func_0206c8f0(11, (void *) func_02065400);
    if (*(u16 *) 0x027ffc40 == 2) {
        return;
    }
    func_0206507c(1);
}
