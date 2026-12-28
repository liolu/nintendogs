#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2a];
    s32 unk_bc;
} Obj;
s32 func_020fe2b4(void);
s32 func_020fe2ac(void);
void func_020e0c84(void *);
void func_ov004_0215a6d4(void);
void func_021062d0(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            arg0->unk_bc = arg0->unk_bc - func_020fe2b4();
            if (arg0->unk_bc >= -func_020fe2ac()) {
                return;
            }
            func_020e0c84(data_02159eb4);
            func_ov004_0215a6d4();
            return;
        case 2:
            return;
    }
}
