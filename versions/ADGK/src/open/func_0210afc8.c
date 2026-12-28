#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;
s32 func_021111c0(s32, void *);
void func_021155b4(s32, s32);
void func_021155e8(s32, s32);
void func_021153f4(s32, s32);
void func_02115398(s32, s32);
s32 func_020ac5b4(void);
void func_020fd13c(s32, s32, s32, u16, u16, s32, s32, u16);
void func_02115144(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020fcfd0(s32, void *, u16, s32, s32);
void func_020fd1cc(s32, void *, s32, s32);
s32 func_0211486c(s32 a, s32 b, s32 c);
s32 func_020eb6cc_usa(s32 a, s32 b, s32 c, s32 d);
void func_020e64cc_usa(void *p, s32 a, s32 b);
void func_020e6dbc_usa(void *p, s32 a, s32 b);
void func_020e63dc_usa(void *p);
void func_020e65dc_usa(void *p);
void func_02105204(void);
void func_02105214(void);
void func_02105224(void);
void func_02105244(void);
void func_02105254(void);
void func_02114ecc(s32 a, s32 b, s32 c, s32 d);
void func_0210afc8(s32 arg0) {
    Obj *ptr  = (Obj *) ((s8 *) data_0215ec98);
    s32 state = ptr->unk_b8;
    s8 *base  = (s8 *) ptr + 0xC4;

    if (state == 2) {
        M2C_FIELD(base + 0x200, u16 *, 0x70) = 1;
        M2C_FIELD(base + 0x200, u16 *, 0x72) = arg0;
    }
}
