/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x7c];
    s32 unk_7c;
    u8 pad_80[8];
    u8 unk_88[0x34];
    s32 unk_bc;
    u8 pad_c0[0x1bc];
    u8 unk_27c[4];
} Work;

extern Work *data_0214b688;
void func_0207e5d8(void *, s32, s32, s32);
void func_0207e5cc(void *);
void func_0206d79c(void);
void func_02088a34(void *, s32);

void func_0206b570(s32 kind, s32 arg1) {
    s32 n;

    if (data_0214b688->unk_7c == 0 || data_0214b688->unk_7c == 3) {
        switch (kind) {
            case 0:
                n    = 15;
                arg1 = -1;
                break;
            case 1:
                n    = 2;
                arg1 = -1;
                break;
            case 2:
                n = 4;
                break;
            case 3:
                n = 5;
                break;
            case 4:
                n = 1;
                break;
            case 5:
                n = 6;
                break;
            case 6:
                n = 7;
                break;
            case 7:
                n = 8;
                break;
            case 8:
                n = 9;
                break;
            case 9:
                n = 10;
                break;
            case 10:
                n = 11;
                break;
            case 11:
                n = 12;
                break;
            case 12:
                n = 13;
                break;
            case 13:
                n = 17;
                break;
        }
        func_0207e5d8(data_0214b688->unk_88, n, arg1, 0);
        if (n == 17 && data_0214b688->unk_bc != 18) {
            func_0206d79c();
            func_0207e5cc(data_0214b688->unk_88);
        }
    } else if (data_0214b688->unk_7c == 13) {
        s32 m;

        switch (kind) {
            case 2:
            case 3:
                m = 0;
                break;
            case 6:
                m = 2;
                break;
            case 8:
                m = 3;
                break;
            case 10:
                m = 1;
                break;
            case 0:
            case 1:
            case 4:
            case 5:
            case 7:
            case 9:
            default:
                m = 0;
                break;
        }
        func_02088a34(data_0214b688->unk_27c, m);
    }
}
