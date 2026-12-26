/* compiler: 1.2/base */
/* func_020c5788 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
    u8 unk_20[0x4];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u8 unk_30[0x76];
    u16 unk_a6;
    u8 unk_a8[0x7c];
    u32 unk_124;
    u8 unk_128[0xc8];
    u32 unk_1f0;
    u32 unk_1f4;
    u32 unk_1f8;
    u32 unk_1fc;
    u32 unk_200;
    u8 unk_204[0x10];
    void *unk_214;
} Obj;

extern void func_020a7924(u8 *o, s32 v);
extern void *func_020038a8(u32 *a, s32 v);
extern u32 func_0207837c(u32 a, u32 b);
extern void func_020ca7d8(u8 *o, s32 v, void *p);


extern void func_020af22c(void);
extern void func_020ae4c0(void);
extern void func_020af38c(void);
extern void func_020ae464(void);
extern void func_020ae350(void);
extern void func_020af6f8(void);
extern void func_020af6e8(void);
extern void func_020af6d8(void);
extern void func_020af6c8(void);
extern void func_020af6b8(void);
extern void func_020af6a8(void);
extern void func_020af698(void);
extern void func_020af688(void);
extern void func_020af678(void);
extern void func_020af668(void);

void func_020af390(Obj *param_1, u32 *param_2) {
    s32 i;
    u32 *p;
    u32 v;

    func_020a7924((u8 *) param_1, 0x4e);
    param_1->unk_1f4   = (u32) func_020af22c;
    param_1->unk_1f8   = (u32) func_020ae4c0;
    param_1->unk_1f0   = (u32) func_020af38c;
    param_1->unk_1fc   = (u32) func_020ae464;
    param_1->unk_200   = (u32) func_020ae350;
    param_1->unk_124   = 0x19a;
    param_1->unk_a6    = 2;
    param_1->unk_214 = func_020038a8(param_2, 0x124);

    p = (u32 *) param_1->unk_214;
    i = 0;
    do {
        p[0]    = 0;
        p[1]    = 0;
        p[2]    = i * -0x1000;
        p[0x21] = 0;
        p[0x22] = 0;
        p[0x23] = 0;
        p += 3;
        i = (s16) (i + 1);
    } while (i < 11);

    if ((u8 *) param_1 != 0) {
        param_1->unk_24 = 0x1000;
        param_1->unk_28 = 0x1000;
        param_1->unk_2c = 0x1000;
    }

    v = func_0207837c(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212c010);
    func_020ca7d8((u8 *) param_1, (s16) v, (void *) func_020af6f8);
    v = func_0207837c(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212c000);
    func_020ca7d8((u8 *) param_1, (s16) v, (void *) func_020af6e8);
    v = func_0207837c(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212c030);
    func_020ca7d8((u8 *) param_1, (s16) v, (void *) func_020af6d8);
    v = func_0207837c(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212bfe0);
    func_020ca7d8((u8 *) param_1, (s16) v, (void *) func_020af6c8);
    v = func_0207837c(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212bfd0);
    func_020ca7d8((u8 *) param_1, (s16) v, (void *) func_020af6b8);
    v = func_0207837c(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212c020);
    func_020ca7d8((u8 *) param_1, (s16) v, (void *) func_020af6a8);
    v = func_0207837c(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212c040);
    func_020ca7d8((u8 *) param_1, (s16) v, (void *) func_020af698);
    v = func_0207837c(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212bfc0);
    func_020ca7d8((u8 *) param_1, (s16) v, (void *) func_020af688);
    v = func_0207837c(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212bff0);
    func_020ca7d8((u8 *) param_1, (s16) v, (void *) func_020af678);
    v = func_0207837c(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0212c050);
    func_020ca7d8((u8 *) param_1, (s16) v, (void *) func_020af668);
}
