#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
    u8 unk_80[0x3c];
    s32 unk_bc;
} Obj;
extern void func_020a492c(void *, s32, s32, s32);
extern void func_02092fe0(void);
extern void func_020a4920(void *);
extern void func_020aeaa4(void *, s32);
void func_02090d78(s32 arg0, s32 arg1) {
    s32 a2;
    s32 code;
    s32 r;

    a2 = arg1;
    if (((Obj *) data_021577bc)->unk_7c == 0 || ((Obj *) data_021577bc)->unk_7c == 3 || ((Obj *) data_021577bc)->unk_7c == 4) {
        switch (arg0) {
            case 0:
                code = 0x11;
                a2   = -1;
                break;
            case 1:
                code = 2;
                a2   = -1;
                break;
            case 2:
                code = 4;
                break;
            case 3:
                code = 5;
                break;
            case 4:
                code = 1;
                break;
            case 5:
                code = 6;
                break;
            case 6:
                code = 7;
                break;
            case 7:
                code = 8;
                break;
            case 8:
                code = 9;
                break;
            case 9:
                code = 0xA;
                break;
            case 10:
                code = 0xB;
                break;
            case 11:
                code = 0xC;
                break;
            case 12:
                code = 0xD;
                break;
            case 13:
                code = 0xE;
                break;
            case 14:
                code = 0xF;
                break;
            case 15:
                code = 0x13;
                break;
        }
        func_020a492c((s8 *) data_021577bc + 0x88, code, a2, 0);
        if (code == 0x13) {
            if (((Obj *) data_021577bc)->unk_bc != 0x14) {
                func_02092fe0();
                func_020a4920((s8 *) data_021577bc + 0x88);
            }
        }
        return;
    }
    if (((Obj *) data_021577bc)->unk_7c == 0xE) {
        switch (arg0) {
            case 2:
            case 3:
                r = 0;
                break;
            case 6:
                r = 2;
                break;
            case 8:
                r = 3;
                break;
            case 10:
                r = 4;
                break;
            case 12:
                r = 1;
                break;
            default:
                r = 0;
                break;
        }
        func_020aeaa4((s8 *) data_021577bc + 0x27C, r);
    }
}
