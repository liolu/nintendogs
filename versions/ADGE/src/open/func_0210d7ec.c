#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2a];
    s32 unk_bc;
} Obj;
s32 func_021057d0(void);
s32 func_021057c8(void);
void func_02118da0(void *);
void func_ov004_0215a6b4(void);
extern void *data_0215a064;
void func_0210d7ec(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            arg0->unk_bc = arg0->unk_bc - func_021057d0();
            if (arg0->unk_bc >= -func_021057c8()) {
                return;
            }
            func_02118da0(data_0215a064);
            func_ov004_0215a6b4();
            return;
        case 2:
            return;
    }
}
