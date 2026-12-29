/* compiler: 1.2/base -pragma "opt_common_subs off" */
/* func_020659c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214ea80_usa[];
extern u8 data_0214eac0_usa[];

typedef struct {
    u8 unk_00[0x14];
    u16 unk_10;
    u8 unk_12[0x2];
    u32 unk_14;
    u8 unk_18[0xec];
    u32 unk_38;
    u8 unk_3c[0x98];
    u16 unk_d4;
} Obj;

extern u8 data_02150bc0[];
extern u8 data_021511e0[];
extern void func_020667e4(void);
extern void func_02066840(void);
extern void func_0206cff8(int a, void *b, int c);
extern void func_0208096c(u32 a, int b);
extern u32 func_02080e50(void);
extern void func_02080e48(u32 a);
extern void func_0206d17c(u32 a, void *b, int c);
extern void func_0207fe08(u8 *p, void *b, int a, void *c, int d, int e);
extern void func_0207fbd4(u8 *p);
extern void func_0206d658(int a, void *b);
extern void func_020656b8(int a);

static inline void MI_CpuClear32(void *dest, u32 size) {
    vu32 z = 0;
    func_0206cff8(z, dest, size);
}

void func_02065704(void) {
    u8 *puVar1;
    u32 uVar3;

    puVar1                   = data_02150bc0;
    *(vu32 *) (puVar1 + 8)   = 0xfffffffd;
    *(vu32 *) (puVar1 + 0xc) = 0;
    ((Obj *) puVar1)->unk_14 = 0;
    *(u32 *) puVar1          = (u32) data_0214ea80_usa;
    MI_CpuClear32(data_0214ea80_usa, 0x40);
    func_0208096c((u32) data_0214ea80_usa, 0x40);
    uVar3 = func_02080e50();
    func_02080e48(0);
    func_0206d17c(*(u16 *) 0x027ffc40 == 2 ? 0x023fe940 : 0x027ffe00, data_0214eac0_usa, 352);
    func_02080e48(uVar3);
    ((Obj *) puVar1)->unk_10 = 0;
    ((Obj *) puVar1)->unk_d4 = 0;
    ((Obj *) puVar1)->unk_38 = 4;
    func_0207fe08(puVar1 + 0x44, (void *) func_020667e4, 0, data_021511e0, 1024, ((Obj *) puVar1)->unk_38);
    func_0207fbd4(puVar1 + 0x44);
    func_0206d658(11, (void *) func_02066840);
    if (*(u16 *) 0x027ffc40 == 2) {
        return;
    }
    func_020656b8(1);
}
