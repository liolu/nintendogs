/* compiler: 1.2/base -pragma "opt_common_subs off" */
/* func_02065a54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02150380[];
extern u8 data_021503c0[];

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

extern u8 data_02150520[];
extern u8 data_02150b00[];
extern void func_02065980(void);
extern void func_020659d4(void);
extern void func_0206d024(int a, void *b, int c);
extern void func_0208073c(u32 a, int b);
extern u32 func_02080c28(void);
extern void func_02080c20(u32 a);
extern void func_0206d1a8(u32 a, void *b, int c);
extern void func_0207fc54(u8 *p, void *b, int a, void *c, int d, int e);
extern void func_0207fae8(u8 *p);
extern void func_0206d684(int a, void *b);
extern void func_02065650(int a);

static inline void MI_CpuClear32(void *dest, u32 size) {
    vu32 z = 0;
    func_0206d024(z, dest, size);
}

void func_0206569c(void) {
    u8 *puVar1;
    u32 uVar3;

    puVar1                   = data_02150520;
    *(vu32 *) (puVar1 + 8)   = 0xfffffffd;
    *(vu32 *) (puVar1 + 0xc) = 0;
    ((Obj *) puVar1)->unk_14 = 0;
    *(u32 *) puVar1          = (u32) data_02150380;
    MI_CpuClear32(data_02150380, 0x40);
    func_0208073c((u32) data_02150380, 0x40);
    uVar3 = func_02080c28();
    func_02080c20(0);
    func_0206d1a8(*(u16 *) 0x027ffc40 == 2 ? 0x023fe940 : 0x027ffe00, data_021503c0, 352);
    func_02080c20(uVar3);
    ((Obj *) puVar1)->unk_10 = 0;
    ((Obj *) puVar1)->unk_d4 = 0;
    ((Obj *) puVar1)->unk_38 = 4;
    func_0207fc54(puVar1 + 60, (void *) func_02065980, 0, data_02150b00, 1024, ((Obj *) puVar1)->unk_38);
    func_0207fae8(puVar1 + 60);
    func_0206d684(11, (void *) func_020659d4);
    if (*(u16 *) 0x027ffc40 == 2) {
        return;
    }
    func_02065650(1);
}
