#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
} Unk2;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    u8 unk_6e[0x2c];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    s16 unk_2a;
    u8 unk_2c[0xe6];
    s16 unk_112;
    s16 unk_114;
} Obj;
void func_020d0434(s32, s32);
void func_020d0368(s32, s32);
s32 func_01ffda04(s32);
s32 func_02031abc(s32);
void func_02104774(s32, s32);
s32 func_020ecc28(void);
void func_021041b8(s32, s32, s32);
void func_02031ac4(s32);
void func_021071f8(s32, s32, s32, s32, s32);
s32 func_020dc0b8(s32, s32);
void func_0204b4dc(s32);
void func_02106194(s32);
void func_021061e4(s32, s32, s32);
void func_02104f54(void);
s32 func_021052d8(s32, s32, s32, s32);
void func_02104f34(void);
void func_021071cc(void);
void func_020dbb90(Obj *arg0) {
    s32 v;
    s32 base;
    s32 t;
    s16 f;
    u16 idx;
    u16 i;

    switch (arg0->unk_2a) {
        case 0:
            if (((Unk1 *) data_02156a18)->unk_a4 == 0) {
                return;
            }
            switch (((Unk1 *) data_02156a18)->unk_9a) {
                case 0:
                    if (((Unk2 *) data_021554b0)->unk_00 != 0x11) {
                        arg0->unk_2a = 1;
                        func_021071f8(0, 0x4B0, 0, (s32) func_020dc0b8, 0);
                    } else {
                        func_020d0434((s32) arg0, 0x19);
                        func_020d0368((s32) arg0, 0);
                    }
                    f    = arg0->unk_112;
                    v    = func_01ffda04(f);
                    base = func_02031abc(v);
                    t    = arg0->unk_114 * 0x3C + (base + 0x90);
                    func_02104774(t, func_020ecc28());
                    func_021041b8(base, (s32) data_02149f90 + 0x1C, (s32) data_02149f90 + 0x2C);
                    func_02031ac4(v);
                    return;
                case 1:
                    func_020d0434((s32) arg0, 0x16);
                    func_020d0368((s32) arg0, 0);
                    func_020eef4c();
                    return;
            }
            return;
        case 1:
            if (((Unk1 *) data_02156a18)->unk_6c != 2) {
                return;
            }
            f = arg0->unk_112;
            func_0204b4dc((s8) f);
            func_02106194(f);
            func_021061e4(0, 0, 0);
            func_02104f54();
            func_021052d8(0, 0, 0, 1);
            idx = (u16) f;
            func_021052d8(1, idx, 0, 1);
            for (i = 0; i < 0x14; i++) {
                func_021052d8(2, idx, i, 1);
            }
            func_02104f34();
            func_021071cc();
            func_020d0434((s32) arg0, 0x19);
            func_020d0368((s32) arg0, 0);
            return;
    }
}
