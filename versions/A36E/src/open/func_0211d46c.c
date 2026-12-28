#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;
s32 func_020646fc(M2C_UNK, void *);
s32 func_02080448();
M2C_UNK func_0208045c(s32);
s32 func_0206422c(void);
s32 func_0211d77c(s32, s32);
s32 func_0211d600(s32, s32);
s32 func_0211d5a4(s32, s32);
s32 func_0211d54c(s32, s32);
s32 func_0211d6d4(s32);
s32 func_0211de38(void);
s32 func_0211de0c(void);
s32 func_0211dd64(void);
s32 func_0211d4c8(void);
void func_0211ca0c(u16 arg0);
u16 func_0211cc08(u16 arg0);
s32 func_0211d884(void);
u16 func_0211cb60(void);
s32 func_0211d0e4(s32 arg0, s32 arg1);
s32 func_0211d4a4(s32 arg0, s32 arg1);
void func_0211dc00(s32 arg0);
void func_0211dd38(void);
s32 func_0206f624(s32);
s32 func_0206f560(s32, s32, s32, s32);
s32 func_0211d46c(Obj *arg0) {
    if (arg0->unk_02 == 0) {
        data_02154b6c = 0;
        data_02154b68 = 2;
        return 1;
    }
    return 0;
}
