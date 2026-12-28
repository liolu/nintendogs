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
void func_020ad7c8(s32, s32);
void func_020ad6fc(s32, s32);
s32 func_01ffdb08(s32);
s32 func_0202817c(s32);
void func_0209522c(s32, s32);
s32 func_0210befc(void);
void func_02094cbc(s32, s32, s32);
void func_02028184(s32);
void func_02097b94(s32, s32, s32, s32, s32);
s32 func_020b9880(s32, s32);
void func_020421b8(s32);
void func_02096bd0(s32);
void func_02096c20(s32, s32, s32);
void func_02095a0c(void);
s32 func_02095d6c(s32, s32, s32, s32);
void func_020959ec(void);
void func_02097b68(void);
void func_020b9358(Obj *arg0) {
    s32 v;
    s32 base;
    s32 t;
    s16 f;
    u16 idx;
    u16 i;

    switch (arg0->unk_2a) {
        case 0:
            if (((Unk1 *) data_02159060)->unk_a4 == 0) {
                return;
            }
            switch (((Unk1 *) data_02159060)->unk_9a) {
                case 0:
                    if (((Unk2 *) data_0215942c)->unk_00 != 0x11) {
                        arg0->unk_2a = 1;
                        func_02097b94(0, 0x4B0, 0, (s32) func_020b9880, 0);
                    } else {
                        func_020ad7c8((s32) arg0, 0x19);
                        func_020ad6fc((s32) arg0, 0);
                    }
                    f    = arg0->unk_112;
                    v    = func_01ffdb08(f);
                    base = func_0202817c(v);
                    t    = arg0->unk_114 * 0x3C + (base + 0x90);
                    func_0209522c(t, func_0210befc());
                    func_02094cbc(base, (s32) data_0214f130 + 0x1C, (s32) data_0214f130 + 0x2C);
                    func_02028184(v);
                    return;
                case 1:
                    func_020ad7c8((s32) arg0, 0x16);
                    func_020ad6fc((s32) arg0, 0);
                    func_0210e280();
                    return;
            }
            return;
        case 1:
            if (((Unk1 *) data_02159060)->unk_6c != 2) {
                return;
            }
            f = arg0->unk_112;
            func_020421b8((s8) f);
            func_02096bd0(f);
            func_02096c20(0, 0, 0);
            func_02095a0c();
            func_02095d6c(0, 0, 0, 1);
            idx = (u16) f;
            func_02095d6c(1, idx, 0, 1);
            for (i = 0; i < 0x14; i++) {
                func_02095d6c(2, idx, i, 1);
            }
            func_020959ec();
            func_02097b68();
            func_020ad7c8((s32) arg0, 0x19);
            func_020ad6fc((s32) arg0, 0);
            return;
    }
}
