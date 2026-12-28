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
void func_020adbb0(s32, s32);
void func_020adae4(s32, s32);
s32 func_01ffdb08(s32);
s32 func_020281ec(s32);
void func_02095234(s32, s32);
s32 func_0210c1f0(void);
void func_02094cc4(s32, s32, s32);
void func_020281f4(s32);
void func_02097de0(s32, s32, s32, s32, s32);
s32 func_020b9bb8(s32, s32);
void func_02042228(s32);
void func_02096cc0(s32);
void func_02096d10(s32, s32, s32);
void func_02095a14(void);
s32 func_02095d98(s32, s32, s32, s32);
void func_020959f4(void);
void func_02097db4(void);
void func_020b9690(Obj *arg0) {
    s32 v;
    s32 base;
    s32 t;
    s16 f;
    u16 idx;
    u16 i;

    switch (arg0->unk_2a) {
        case 0:
            if (((Unk1 *) data_02159744)->unk_a4 == 0) {
                return;
            }
            switch (((Unk1 *) data_02159744)->unk_9a) {
                case 0:
                    if (((Unk2 *) data_02159b14)->unk_00 != 0x11) {
                        arg0->unk_2a = 1;
                        func_02097de0(0, 0x4B0, 0, (s32) func_020b9bb8, 0);
                    } else {
                        func_020adbb0((s32) arg0, 0x19);
                        func_020adae4((s32) arg0, 0);
                    }
                    f    = arg0->unk_112;
                    v    = func_01ffdb08(f);
                    base = func_020281ec(v);
                    t    = arg0->unk_114 * 0x3C + (base + 0x90);
                    func_02095234(t, func_0210c1f0());
                    func_02094cc4(base, (s32) data_0214f954 + 0x1C, (s32) data_0214f954 + 0x2C);
                    func_020281f4(v);
                    return;
                case 1:
                    func_020adbb0((s32) arg0, 0x16);
                    func_020adae4((s32) arg0, 0);
                    func_0210eb34();
                    return;
            }
            return;
        case 1:
            if (((Unk1 *) data_02159744)->unk_6c != 2) {
                return;
            }
            f = arg0->unk_112;
            func_02042228((s8) f);
            func_02096cc0(f);
            func_02096d10(0, 0, 0);
            func_02095a14();
            func_02095d98(0, 0, 0, 1);
            idx = (u16) f;
            func_02095d98(1, idx, 0, 1);
            for (i = 0; i < 0x14; i++) {
                func_02095d98(2, idx, i, 1);
            }
            func_020959f4();
            func_02097db4();
            func_020adbb0((s32) arg0, 0x19);
            func_020adae4((s32) arg0, 0);
            return;
    }
}
