#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_10a;
} Obj;
s32 func_020a103c(s32);
s32 func_020a0f78(s32, s32, s32, s32);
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
u8 func_020862ac(u8 arg0) {
    s32 i;
    u8 count;
    s32 j;
    s32 out[2];

    count = arg0;
    if (func_020a0f78(0x438, func_020a103c(((Obj *) data_0214d160)->unk_10a), (s32) &out[0], (s32) &out[1]) != 0) {
        count++;
    }
    count += 2;
    for (i = 0; i < 0x10; i++) {
        if (((s32 *) data_0214d160)[i + 0x10] != 0) {
            for (j = 0; j < 0xA; j++) {
                func_020a103c(((Obj *) data_0214d160)->unk_10a);
            }
            count++;
        }
    }
    return count;
}
