#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d70];
    s32 unk_1d70;
    u8 unk_1d74[0x2b48];
    s32 unk_48bc;
} Unk2;

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    s16 unk_2a;
    u8 unk_2c[0x2];
    u16 unk_2e;
    u16 unk_30;
    u8 unk_32[0xce];
    u16 unk_100;
} Obj;
void func_020ad8e4(s32);
s32 func_020ab630(s32);
void func_02108208(void);
void func_020ad930(s32, s32);
void func_020ad864(s32, s32);
void func_02109280(void);
s32 func_020943e0(void);
void func_02097b4c(s32, s32, s32, s32, s32);
s32 func_020ad7f8(s32);
void func_020ada58(s32);
void func_020b2df4(Obj *arg0) {
    Unk1 *e;
    Unk2 *g;

    switch ((s16) arg0->unk_2e) {
        case 0:
            func_020ad8e4((s32) arg0);
            break;
        case 1:
            if (func_020ab630((s32) arg0) != 0) {
                break;
            }
            if (arg0->unk_2a == 1) {
                e = (Unk1 *) data_02158ec4;
                if (e->unk_a4 != 0) {
                    *(u16 *) ((s32) arg0 + (u32) 0x2A) = 0;
                    func_02108208();
                }
                break;
            }
            g = (Unk2 *) data_0215bca8;
            if (g->unk_48bc == 1) {
                func_020ad930((s32) arg0, 4);
                func_020ad864((s32) arg0, 0);
                func_02109280();
                break;
            }
            switch (g->unk_1d70) {
                case 1:
                    arg0->unk_2e                       = 2;
                    *(u16 *) ((int) (s32) arg0 + 0x30) = 0;
                    arg0->unk_100                      = 4;
                    break;
                case 0:
                    if (func_020943e0() != 0) {
                        arg0->unk_2e  = 2;
                        arg0->unk_30  = 0;
                        arg0->unk_100 = 3;
                        break;
                    }
                    arg0->unk_2a = 1;
                    func_02097b4c(0, 0x452, 0, 0, 0);
                    break;
                case 2:
                    arg0->unk_2e  = 2;
                    arg0->unk_30  = 0;
                    arg0->unk_100 = 5;
                    break;
            }
            break;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ad7f8((s32) arg0) == 0) {
                break;
            }
            func_020ada58((s32) arg0);
            break;
    }
}
