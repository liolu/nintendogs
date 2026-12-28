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
void func_0209565c(s32, s32);
void func_02095590(s32, s32);
s32 func_01ffda04(s32);
s32 func_02028144(s32);
void func_020ca8ac(s32, s32);
s32 func_020b261c(void);
void func_020ca33c(s32, s32, s32);
void func_0202814c(s32);
void func_020cd3d0(s32, s32, s32, s32, s32);
s32 func_020a1534(s32, s32);
void func_02041b64(s32);
void func_020cc318(s32);
void func_020cc368(s32, s32, s32);
void func_020cb08c(void);
s32 func_020cb410(s32, s32, s32, s32);
void func_020cb06c(void);
void func_020cd3a4(void);
void func_020a100c(Obj *arg0) {
    s32 v;
    s32 base;
    s32 t;
    s16 f;
    u16 idx;
    u16 i;

    switch (arg0->unk_2a) {
        case 0:
            if (((Unk1 *) data_02154c70)->unk_a4 == 0) {
                return;
            }
            switch (((Unk1 *) data_02154c70)->unk_9a) {
                case 0:
                    if (((Unk2 *) data_02153708)->unk_00 != 0x11) {
                        arg0->unk_2a = 1;
                        func_020cd3d0(0, 0x4B0, 0, (s32) func_020a1534, 0);
                    } else {
                        func_0209565c((s32) arg0, 0x19);
                        func_02095590((s32) arg0, 0);
                    }
                    f    = arg0->unk_112;
                    v    = func_01ffda04(f);
                    base = func_02028144(v);
                    t    = arg0->unk_114 * 0x3C + (base + 0x90);
                    func_020ca8ac(t, func_020b261c());
                    func_020ca33c(base, (s32) data_0214b150 + 0x1C, (s32) data_0214b150 + 0x2C);
                    func_0202814c(v);
                    return;
                case 1:
                    func_0209565c((s32) arg0, 0x16);
                    func_02095590((s32) arg0, 0);
                    func_020b4940();
                    return;
            }
            return;
        case 1:
            if (((Unk1 *) data_02154c70)->unk_6c != 2) {
                return;
            }
            f = arg0->unk_112;
            func_02041b64((s8) f);
            func_020cc318(f);
            func_020cc368(0, 0, 0);
            func_020cb08c();
            func_020cb410(0, 0, 0, 1);
            idx = (u16) f;
            func_020cb410(1, idx, 0, 1);
            for (i = 0; i < 0x14; i++) {
                func_020cb410(2, idx, i, 1);
            }
            func_020cb06c();
            func_020cd3a4();
            func_0209565c((s32) arg0, 0x19);
            func_02095590((s32) arg0, 0);
            return;
    }
}
