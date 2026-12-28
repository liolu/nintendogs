#include "engine.h"
#include "m2c.h"

#include "globals.h"
s32 func_020b0e80();                                /* extern */
M2C_UNK func_020b0e94(s32);                         /* extern */
s32 func_020b0e80();
M2C_UNK func_020b0e94(s32);
s32 func_02095990(M2C_UNK, void *);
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
s32 func_020859b4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u16 *arg3) {
    s32 temp_r4;

    temp_r4 = func_020b0e80(arg0);
    if ((data_0214b714 == 1) || (data_0214b704 == 1)) {
        *arg3 = 0x17;
        return 0;
    }
    *arg3 = ((u16(*)(M2C_UNK)) arg1)(arg2);
    if (*arg3 == 2) {
        data_0214b714 = 1;
        func_020b0e94(temp_r4);
        return 1;
    }
    func_020b0e94(temp_r4);
    return 0;
}
