#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2a];
    s32 unk_bc;
} Obj;
s32 func_020f3b5c(void);
s32 func_020f3b54(void);
void func_020af928(void *);
void func_ov004_0215c474(void);
void func_020fbbfc(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            arg0->unk_bc = arg0->unk_bc - func_020f3b5c();
            if (arg0->unk_bc >= -func_020f3b54()) {
                return;
            }
            func_020af928(data_021592a8);
            func_ov004_0215c474();
            return;
        case 2:
            return;
    }
}
