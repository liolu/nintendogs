#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    s16 unk_30;
    u8 unk_32[0x4e];
    s16 unk_80;
} Unk1;
void func_020dec84(s32 arg0);
void func_020decd0(s32 arg0, s32 arg1);
void func_020dec04(s32 arg0, s32 arg1);
s32 func_020deb98(s32 arg0);
void func_020dedf8(s32 arg0);
void func_020f9aa8(void);

typedef struct {
    u8 unk_00[0x94];
    s16 f94;
    u8 unk_96[4];
    s16 f9a;
    u8 unk_9c[8];
    s32 fA4;
} St;

typedef struct {
    u8 unk_00[0x2A];
    s16 f2A;
    s16 f2C;
    s16 f2E;
    s16 f30;
    u8 unk_32[0x4E];
    s16 f80;
    u8 unk_82[0x7E];
    s16 f100;
} Obj;

void func_020e99ac(Unk1 *arg0) {
    St *g;
    s32 v;
    s16 w;

    switch (arg0->unk_2e) {
        case 0:
            func_020dec84((s32) arg0);
            return;
        case 1:
            g = (St *) data_02159e64;
            if (g->fA4 == 0) {
                return;
            }
            v = g->f94;
            switch (v) {
                case 3:
                case 4:
                    w = g->f9a;
                    break;
                default:
                    w = 0;
                    break;
            }
            switch (w) {
                case 0:
                    arg0->unk_2e                                   = 2;
                    arg0->unk_30                                   = 0;
                    M2C_FIELD((u8 *) (s32) arg0 + 0x100, s16 *, 0) = 2;
                    return;
                case 1:
                    func_020decd0((s32) arg0, arg0->unk_80);
                    func_020dec04((s32) arg0, 0);
                    func_020f9aa8();
                    return;
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020deb98((s32) arg0) == 0) {
                return;
            }
            func_020dedf8((s32) arg0);
            return;
    }
}
