#include "engine.h"
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
    u8 unk_0e[0x2];
    u16 unk_10;
    u16 unk_12;
    u16 unk_14;
    u16 unk_16;
    u16 unk_18;
    u16 unk_1a;
    u16 unk_1c;
    u8 unk_1e[0x2];
    u32 unk_20;
    u16 unk_24;
    u16 unk_26;
    u16 unk_28;
    u16 unk_2a;
    u16 unk_2c;
    u16 unk_2e;
    u32 unk_30;
    u16 unk_34;
    u16 unk_36;
    u16 unk_38;
    u16 unk_3a;
    u16 unk_3c;
    u16 unk_3e;
    u32 unk_40;
    u32 unk_44;
} Obj;
extern void (*data_02134f5c)(void);
void func_02005718(Obj *arg0, s32 sel) {
    u32 v;

    arg0->unk_00 = 0;
    arg0->unk_02 = 0;
    arg0->unk_04 = 0;
    arg0->unk_06 = 0;
    arg0->unk_08 = 0;
    arg0->unk_0a = 0;
    arg0->unk_0c = 0;
    arg0->unk_10 = 1;
    arg0->unk_14 = 0;
    arg0->unk_16 = 0;
    arg0->unk_12 = 0;
    arg0->unk_18 = 0;
    arg0->unk_1a = 0;
    arg0->unk_1c = 0;
    v                      = 6;
    switch (sel) {
        case 0:
        case 1:
        case 3:
            v = 1;
            break;
        case 2:
        case 4:
            v = 2;
            break;
        case 5:
            v = 3;
            break;
        case 6:
            break;
    }
    arg0->unk_20 = v;
    switch (v) {
        case 1:
            arg0->unk_24 = 2;
            arg0->unk_28 = 0;
            arg0->unk_2a = 0;
            arg0->unk_26 = 0;
            arg0->unk_2c = 0;
            arg0->unk_2e = 0;
            break;
        case 2:
            arg0->unk_24 = 2;
            arg0->unk_28 = 0;
            arg0->unk_26 = 0;
            arg0->unk_2a = 0;
            arg0->unk_2c = 0;
            arg0->unk_2e = 0;
            break;
        case 3:
            arg0->unk_24 = 2;
            arg0->unk_26 = 0;
            arg0->unk_28 = 0;
            arg0->unk_2a = 0;
            arg0->unk_2c = 0;
            break;
    }
    v = 6;
    switch (sel) {
        case 0:
            v = 1;
            break;
        case 1:
        case 2:
            v = 2;
            break;
        case 3:
        case 4:
        case 5:
            v = 3;
            break;
        case 6:
            break;
    }
    arg0->unk_30 = v;
    switch (v) {
        case 1:
            arg0->unk_34 = 2;
            arg0->unk_38 = 0;
            arg0->unk_3a = 0;
            arg0->unk_36 = 0;
            arg0->unk_3c = 0;
            arg0->unk_3e = 0;
            break;
        case 2:
            arg0->unk_34 = 2;
            arg0->unk_38 = 0;
            arg0->unk_36 = 0;
            arg0->unk_3a = 0;
            arg0->unk_3c = 0;
            arg0->unk_3e = 0;
            break;
        case 3:
            arg0->unk_34 = 2;
            arg0->unk_36 = 0;
            arg0->unk_38 = 0;
            arg0->unk_3a = 0;
            arg0->unk_3c = 0;
            break;
    }
    arg0->unk_40 = 0;
    arg0->unk_44 = 0;
}
