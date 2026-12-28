#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2a];
    s32 unk_bc;
} Obj;
s32 func_020e16fc(void);
s32 func_020e16f4(void);
void func_02097610(void *);
void func_ov003_02158234(void);
void func_020e93d8(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            arg0->unk_bc = arg0->unk_bc - func_020e16fc();
            if (arg0->unk_bc >= -func_020e16f4()) {
                return;
            }
            func_02097610(data_02153720);
            func_ov003_02158234();
            return;
        case 2:
            return;
    }
}
