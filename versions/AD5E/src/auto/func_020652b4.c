/* compiler: 1.2/base -pragma "opt_common_subs off" */
/* func_0206566c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214eaa0[];
extern u8 data_0214eae0[];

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

extern u8 data_0214ec40[];
extern u8 data_0214f220[];
extern void func_02065598(void);
extern void func_020655ec(void);
extern void func_0206cc3c(int a, void *b, int c);
extern void func_0208022c(u32 a, int b);
extern u32 func_02080724(void);
extern void func_0208071c(u32 a);
extern void func_0206cdc0(u32 a, void *b, int c);
extern void func_0207f734(u8 *p, void *b, int a, void *c, int d, int e);
extern void func_0207f5c8(u8 *p);
extern void func_0206d29c(int a, void *b);
extern void func_02065268(int a);

static inline void MI_CpuClear32(void *dest, u32 size) {
    vu32 z = 0;
    func_0206cc3c(z, dest, size);
}

void func_020652b4(void) {
    u8 *puVar1;
    u32 uVar3;

    puVar1                   = data_0214ec40;
    *(vu32 *) (puVar1 + 8)   = 0xfffffffd;
    *(vu32 *) (puVar1 + 0xc) = 0;
    ((Obj *) puVar1)->unk_14 = 0;
    *(u32 *) puVar1          = (u32) data_0214eaa0;
    MI_CpuClear32(data_0214eaa0, 0x40);
    func_0208022c((u32) data_0214eaa0, 0x40);
    uVar3 = func_02080724();
    func_0208071c(0);
    func_0206cdc0(*(u16 *) 0x027ffc40 == 2 ? 0x023fe940 : 0x027ffe00, data_0214eae0, 352);
    func_0208071c(uVar3);
    ((Obj *) puVar1)->unk_10 = 0;
    ((Obj *) puVar1)->unk_d4 = 0;
    ((Obj *) puVar1)->unk_38 = 4;
    func_0207f734(puVar1 + 60, (void *) func_02065598, 0, data_0214f220, 1024, ((Obj *) puVar1)->unk_38);
    func_0207f5c8(puVar1 + 60);
    func_0206d29c(11, (void *) func_020655ec);
    if (*(u16 *) 0x027ffc40 == 2) {
        return;
    }
    func_02065268(1);
}
