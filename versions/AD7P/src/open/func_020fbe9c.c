#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2a];
    s32 unk_bc;
} Obj;
s32 func_020f3dec(void);
s32 func_020f3de4(void);
void func_020afba8(void *);
void func_ov004_0215c534(void);
void func_020fbe9c(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            arg0->unk_bc = arg0->unk_bc - func_020f3dec();
            if (arg0->unk_bc >= -func_020f3de4()) {
                return;
            }
            func_020afba8(data_02159b2c);
            func_ov004_0215c534();
            return;
        case 2:
            return;
    }
}
