#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;
extern void func_020fdfb8(void);
extern s32 func_021140e0(void);
extern void func_021140c4(void);
void func_02105224(void);
void func_020e64cc_usa(s32 a0, s32 a1, s32 a2);
void func_020e65dc_usa(s32 a0);
s32 func_0211486c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021051b4(void);
void func_02109b4c(M2C_UNK);
void func_02108e60(M2C_UNK, M2C_UNK);
s32 func_0208cee4(u8 *);
void func_0205a120(void *, s32, const void *, s32, s32);
s32 func_02079698(void *);
void func_02110c18(s32 arg0) {
    (*(s32 *) arg0)++;
    if (*(s32 *) arg0 <= 0x14) {
        return;
    }
    switch (((Obj *) data_0215ec98)->unk_bc) {
        case 3:
        case 4:
        case 10:
        case 14:
            func_020fdfb8();
            break;
        case 7:
        case 12:
            if (func_021140e0() == 0) {
                return;
            }
            func_020fdfb8();
            func_021140c4();
            break;
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
        case 8:
        case 9:
        case 11:
        case 13:
            break;
    }
}
