#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2a];
    s32 unk_bc;
} Obj;
s32 func_020f3b00(void);
s32 func_020f3af8(void);
void func_020af7f4(void *);
void func_ov004_0215c614(void);
void func_020fbba0(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            arg0->unk_bc = arg0->unk_bc - func_020f3b00();
            if (arg0->unk_bc >= -func_020f3af8()) {
                return;
            }
            func_020af7f4(data_02159444);
            func_ov004_0215c614();
            return;
        case 2:
            return;
    }
}
