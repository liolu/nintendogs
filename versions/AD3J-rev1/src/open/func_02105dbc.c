/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x7c];
    s32 unk_7c;
    u8 pad_80[0x3c];
    s32 unk_bc;
} Obj;
extern void func_02118e54(void *, s32, s32, s32);
extern void func_02107ffc(void);
extern void func_02118e48(void *);
extern void func_02122fd4(void *, s32);
void func_02105dbc(s32 arg0, s32 arg1) {
    s32 a2;
    s32 code;
    s32 r;

    a2 = arg1;
    if (((Obj *) data_0215607c)->unk_7c == 0 || ((Obj *) data_0215607c)->unk_7c == 3 || ((Obj *) data_0215607c)->unk_7c == 4) {
        switch (arg0) {
            case 0:
                code = 15;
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
                code = 10;
                break;
            case 10:
                code = 11;
                break;
            case 11:
                code = 12;
                break;
            case 12:
                code = 13;
                break;
            case 13:
                code = 17;
                break;
        }
        func_02118e54((s8 *) data_0215607c + 0x88, code, a2, 0);
        if (code == 0x11) {
            if (((Obj *) data_0215607c)->unk_bc != 0x12) {
                func_02107ffc();
                func_02118e48((s8 *) data_0215607c + 0x88);
            }
        }
        return;
    }
    if (((Obj *) data_0215607c)->unk_7c == 0xE) {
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
                r = 1;
                break;
            default:
                r = 0;
                break;
        }
        func_02122fd4((s8 *) data_0215607c + 0x27C, r);
    }
}
