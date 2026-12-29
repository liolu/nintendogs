#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2a];
    s32 unk_bc;
} Obj;
s32 func_0211b52c(void);
s32 func_0211b524(void);
void func_020d2354(void *);
void func_ov003_02157074(void);
void func_02123210(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            arg0->unk_bc = arg0->unk_bc - func_0211b52c();
            if (arg0->unk_bc >= -func_0211b524()) {
                return;
            }
            func_020d2354(data_021554c8);
            func_ov003_02157074();
            return;
        case 2:
            return;
    }
}
