#include "m2c.h"

#include "globals.h"

extern s8 data_02132f90[];

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
    u8 unk_0e[0xe];
    u16 unk_1c;
    u8 unk_1e[0x136];
    u32 unk_154;
} Unk1;

typedef struct {
    u8 unk_00[0x214];
    u8 *unk_214;
} Obj;

typedef struct {
    s32 _00, _01, _10, _11;
} UnkMtx22;

extern void func_02068b58(s32);
extern void func_02066b00(UnkMtx22 *m, s32 x, s32 y);
extern void func_0206a7c4(volatile u32 *reg, const UnkMtx22 *mtx, s32 centerX, s32 centerY, s32 x1, s32 y1);
void func_020ecd60(Obj *arg0) {
    Unk1 *p;
    UnkMtx22 m1;
    UnkMtx22 m2;
    s32 i;
    s32 j;

    p = (Unk1 *) (arg0->unk_214);
    if (p->unk_154 != 0) {
        func_02068b58(2);
        *(volatile u16 *) 0x400100A = (*(volatile u16 *) 0x400100A & 0x43) | 0x504;
        *(volatile u16 *) 0x400100C = (*(volatile u16 *) 0x400100C & 0x43) | 0x4608;
        *(volatile u16 *) 0x400100E = (*(volatile u16 *) 0x400100E & 0x43) | 0x4708;
        *(volatile u32 *) 0x4001000 = *(volatile u32 *) 0x4001000 | 0x1E00;
        *(volatile u16 *) 0x400100A = (*(volatile u16 *) 0x400100A & ~3) | 3;
        *(volatile u16 *) 0x400100C = (*(volatile u16 *) 0x400100C & ~3) | 2;
        *(volatile u16 *) 0x400100E = (*(volatile u16 *) 0x400100E & ~3) | 1;
        *(volatile u32 *) 0x4001000 = *(volatile u32 *) 0x4001000 & ~0xE000;
        *(volatile u16 *) 0x4001050 = 0;
        p->unk_154                  = 0;
    }
    i = ((s32) p->unk_0c >> 4) * 2;
    j = i + 1;
    func_02066b00(&m1, ((s16 *) data_021267f4)[i], ((s16 *) data_021267f4)[j]);
    i = ((s32) p->unk_1c >> 4) * 2;
    j = i + 1;
    func_02066b00(&m2, ((s16 *) data_021267f4)[i], ((s16 *) data_021267f4)[j]);
    func_0206a7c4((volatile u32 *) 0x4001020, &m1, data_02132f88[0], data_02132f88[1], data_02132f90[0], data_02132f90[1]);
    func_0206a7c4((volatile u32 *) 0x4001030, &m2, data_02132f88[2], data_02132f88[3], data_02132f90[2], data_02132f90[3]);
    *(volatile u32 *) 0x4001014 = (data_02132f90[4] & 0x1FF) | ((data_02132f90[5] << 16) & 0x1FF0000);
}
