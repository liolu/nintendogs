#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2a];
    s32 unk_bc;
} Obj;
s32 func_020f4ba8(void);
s32 func_020f4ba0(void);
void func_020b097c(void *);
void func_ov004_0215f514(void);
void func_020fcc58(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            arg0->unk_bc = arg0->unk_bc - func_020f4ba8();
            if (arg0->unk_bc >= -func_020f4ba0()) {
                return;
            }
            func_020b097c(data_0215ca54);
            func_ov004_0215f514();
            return;
        case 2:
            return;
    }
}
