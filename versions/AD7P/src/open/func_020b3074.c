#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d74];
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
void func_020adb64(s32);
s32 func_020ab8b0(s32);
void func_02108494(void);
void func_020adbb0(s32, s32);
void func_020adae4(s32, s32);
void func_0210950c(void);
s32 func_02094630(void);
void func_02097de0(s32, s32, s32, s32, s32);
s32 func_020ada78(s32);
void func_020adcd8(s32);
void func_020b3074(Obj *arg0) {
    Unk1 *e;
    Unk2 *g;

    switch ((s16) arg0->unk_2e) {
        case 0:
            func_020adb64((s32) arg0);
            break;
        case 1:
            if (func_020ab8b0((s32) arg0) != 0) {
                break;
            }
            if (arg0->unk_2a == 1) {
                e = (Unk1 *) data_02159744;
                if (e->unk_a4 != 0) {
                    *(u16 *) ((s32) arg0 + (u32) 0x2A) = 0;
                    func_02108494();
                }
                break;
            }
            g = (Unk2 *) data_0215bd78;
            if (g->unk_48bc == 1) {
                func_020adbb0((s32) arg0, 4);
                func_020adae4((s32) arg0, 0);
                func_0210950c();
                break;
            }
            switch (g->unk_1d70) {
                case 1:
                    arg0->unk_2e                       = 2;
                    *(u16 *) ((int) (s32) arg0 + 0x30) = 0;
                    arg0->unk_100                      = 4;
                    break;
                case 0:
                    if (func_02094630() != 0) {
                        arg0->unk_2e  = 2;
                        arg0->unk_30  = 0;
                        arg0->unk_100 = 3;
                        break;
                    }
                    arg0->unk_2a = 1;
                    func_02097de0(0, 0x452, 0, 0, 0);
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
            if (func_020ada78((s32) arg0) == 0) {
                break;
            }
            func_020adcd8((s32) arg0);
            break;
    }
}
