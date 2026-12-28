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
void func_020ca9bc(s32, s32);
void func_020ca8f0(s32, s32);
s32 func_01ffdb08(s32);
s32 func_020281ec(s32);
void func_020bbddc(s32, s32);
s32 func_020e8988(void);
void func_020bb86c(s32, s32, s32);
void func_020281f4(s32);
void func_020be988(s32, s32, s32, s32, s32);
s32 func_020d69c4(s32, s32);
void func_02042228(s32);
void func_020bd868(s32);
void func_020bd8b8(s32, s32, s32);
void func_020bc5bc(void);
s32 func_020bc940(s32, s32, s32, s32);
void func_020bc59c(void);
void func_020be95c(void);
void func_020d649c(Obj *arg0) {
    s32 v;
    s32 base;
    s32 t;
    s16 f;
    u16 idx;
    u16 i;

    switch (arg0->unk_2a) {
        case 0:
            if (((Unk1 *) data_0215b864)->unk_a4 == 0) {
                return;
            }
            switch (((Unk1 *) data_0215b864)->unk_9a) {
                case 0:
                    if (((Unk2 *) data_0215b87c)->unk_00 != 0x11) {
                        arg0->unk_2a = 1;
                        func_020be988(0, 0x4B0, 0, (s32) func_020d69c4, 0);
                    } else {
                        func_020ca9bc((s32) arg0, 0x19);
                        func_020ca8f0((s32) arg0, 0);
                    }
                    f    = arg0->unk_112;
                    v    = func_01ffdb08(f);
                    base = func_020281ec(v);
                    t    = arg0->unk_114 * 0x3C + (base + 0x90);
                    func_020bbddc(t, func_020e8988());
                    func_020bb86c(base, (s32) data_0214f854 + 0x1C, (s32) data_0214f854 + 0x2C);
                    func_020281f4(v);
                    return;
                case 1:
                    func_020ca9bc((s32) arg0, 0x16);
                    func_020ca8f0((s32) arg0, 0);
                    func_020eb2cc();
                    return;
            }
            return;
        case 1:
            if (((Unk1 *) data_0215b864)->unk_6c != 2) {
                return;
            }
            f = arg0->unk_112;
            func_02042228((s8) f);
            func_020bd868(f);
            func_020bd8b8(0, 0, 0);
            func_020bc5bc();
            func_020bc940(0, 0, 0, 1);
            idx = (u16) f;
            func_020bc940(1, idx, 0, 1);
            for (i = 0; i < 0x14; i++) {
                func_020bc940(2, idx, i, 1);
            }
            func_020bc59c();
            func_020be95c();
            func_020ca9bc((s32) arg0, 0x19);
            func_020ca8f0((s32) arg0, 0);
            return;
    }
}
