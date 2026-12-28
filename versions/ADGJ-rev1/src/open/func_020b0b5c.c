#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;
s32 func_020b5024(s32, void *);
void func_020b93d4(s32, s32);
void func_020b9408(s32, s32);
void func_020b9218(s32, s32);
void func_020b91bc(s32, s32);
s32 func_020932a0(void);
void func_020a36f8(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020b8f84(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020a358c(s32, void *, u16, s32, s32);
void func_020a3788(s32, void *, s32, s32);
s32 func_020b86c0(s32 a, s32 b, s32 c);
s32 func_020b87e4(s32 a, s32 b, s32 c, s32 d);
void func_020b3688(void *p, s32 a, s32 b);
void func_020b3f68(void *p, s32 a, s32 b);
void func_020b3598(void *p);
void func_020b3794(void *p);
void func_020ab41c(void);
void func_020ab42c(void);
void func_020ab43c(void);
void func_020ab45c(void);
void func_020ab46c(void);
void func_020b8ce8(s32 a, s32 b, s32 c, s32 d);
void func_020b0b5c(s32 arg0) {
    Obj *ptr  = (Obj *) ((s8 *) data_02153740);
    s32 state = ptr->unk_b8;
    s8 *base  = (s8 *) ptr + 0xC4;

    if (state == 2) {
        M2C_FIELD(base + 0x200, u16 *, 0x70) = 1;
        M2C_FIELD(base + 0x200, u16 *, 0x72) = arg0;
    }
}
