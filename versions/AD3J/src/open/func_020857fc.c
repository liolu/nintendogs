#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;
s32 func_02095990(M2C_UNK, void *);
s32 func_020b0e80();
M2C_UNK func_020b0e94(s32);
s32 func_020954c4(void);
s32 func_02085b0c(s32, s32);
s32 func_02085990(s32, s32);
s32 func_02085934(s32, s32);
s32 func_020858dc(s32, s32);
s32 func_02085a64(s32);
s32 func_020861c8(void);
s32 func_0208619c(void);
s32 func_020860f4(void);
s32 func_02085858(void);
void func_02084d9c(u16 arg0);
u16 func_02084f98(u16 arg0);
s32 func_02085c14(void);
u16 func_02084ef0(void);
s32 func_02085474(s32 arg0, s32 arg1);
s32 func_02085834(s32 arg0, s32 arg1);
void func_02085f90(s32 arg0);
void func_020860c8(void);
s32 func_020a103c(s32);
s32 func_020a0f78(s32, s32, s32, s32);
s32 func_020857fc(Obj *arg0) {
    if (arg0->unk_02 == 0) {
        data_0214b714 = 0;
        data_0214b710 = 2;
        return 1;
    }
    return 0;
}
