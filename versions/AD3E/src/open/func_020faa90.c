#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;
s32 func_020ff0dc(s32, void *);
void func_0210350c(s32, s32);
void func_02103540(s32, s32);
void func_0210334c(s32, s32);
void func_021032f0(s32, s32);
s32 func_020dc900(void);
void func_020ecdcc(s32, s32, s32, u16, u16, s32, s32, u16);
void func_0210309c(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020ecc60(s32, void *, u16, s32, s32);
void func_020ece5c(s32, void *, s32, s32);
s32 func_021027bc(s32 a, s32 b, s32 c);
s32 func_021028e4(s32 a, s32 b, s32 c, s32 d);
void func_020fd6e4(void *p, s32 a, s32 b);
void func_020fdfd4(void *p, s32 a, s32 b);
void func_020fd5f4(void *p);
void func_020fd7f4(void *p);
void func_020f4e40(void);
void func_020f4e50(void);
void func_020f4e60(void);
void func_020f4e80(void);
void func_020f4e90(void);
void func_02102df4(s32 a, s32 b, s32 c, s32 d);
void func_020faa90(s32 arg0) {
    Obj *ptr  = (Obj *) ((s8 *) data_02159eb4);
    s32 state = ptr->unk_b8;
    s8 *base  = (s8 *) ptr + 0xC4;

    if (state == 2) {
        M2C_FIELD(base + 0x200, u16 *, 0x70) = 1;
        M2C_FIELD(base + 0x200, u16 *, 0x72) = arg0;
    }
}
