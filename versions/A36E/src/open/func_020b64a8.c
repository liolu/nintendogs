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
void func_020aaa40(s32, s32);
void func_020aa974(s32, s32);
s32 func_01ffdb08(s32);
s32 func_0202816c(s32);
void func_020926b8(s32, s32);
s32 func_020e87e8(void);
void func_02092148(s32, s32, s32);
void func_02028174(s32);
void func_02094fe0(s32, s32, s32, s32, s32);
s32 func_020b69d0(s32, s32);
void func_02041d98(s32);
void func_0209405c(s32);
void func_020940ac(s32, s32, s32);
void func_02092e98(void);
s32 func_020931f8(s32, s32, s32, s32);
void func_02092e78(void);
void func_02094fb4(void);
void func_020b64a8(Obj *arg0) {
    s32 v;
    s32 base;
    s32 t;
    s16 f;
    u16 idx;
    u16 i;

    switch (arg0->unk_2a) {
        case 0:
            if (((Unk1 *) data_021534f4)->unk_a4 == 0) {
                return;
            }
            switch (((Unk1 *) data_021534f4)->unk_9a) {
                case 0:
                    if (((Unk2 *) data_021538c0)->unk_00 != 0x11) {
                        arg0->unk_2a = 1;
                        func_02094fe0(0, 0x4B0, 0, (s32) func_020b69d0, 0);
                    } else {
                        func_020aaa40((s32) arg0, 0x19);
                        func_020aa974((s32) arg0, 0);
                    }
                    f    = arg0->unk_112;
                    v    = func_01ffdb08(f);
                    base = func_0202816c(v);
                    t    = arg0->unk_114 * 0x3C + (base + 0x90);
                    func_020926b8(t, func_020e87e8());
                    func_02092148(base, (s32) data_0214b5d0 + 0x1C, (s32) data_0214b5d0 + 0x2C);
                    func_02028174(v);
                    return;
                case 1:
                    func_020aaa40((s32) arg0, 0x16);
                    func_020aa974((s32) arg0, 0);
                    func_020eaaf8();
                    return;
            }
            return;
        case 1:
            if (((Unk1 *) data_021534f4)->unk_6c != 2) {
                return;
            }
            f = arg0->unk_112;
            func_02041d98((s8) f);
            func_0209405c(f);
            func_020940ac(0, 0, 0);
            func_02092e98();
            func_020931f8(0, 0, 0, 1);
            idx = (u16) f;
            func_020931f8(1, idx, 0, 1);
            for (i = 0; i < 0x14; i++) {
                func_020931f8(2, idx, i, 1);
            }
            func_02092e78();
            func_02094fb4();
            func_020aaa40((s32) arg0, 0x19);
            func_020aa974((s32) arg0, 0);
            return;
    }
}
