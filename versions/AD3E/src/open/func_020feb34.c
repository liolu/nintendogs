#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;
extern void func_020edc34(void);
extern s32 func_02101ff4(void);
extern void func_02101fd8(void);
void func_020f4e60(void);
void func_020fd6e4(s32 a0, s32 a1, s32 a2);
void func_020fd7f4(s32 a0);
s32 func_021027bc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f4df0(void);
void func_020f9614(M2C_UNK);
void func_020f8928(M2C_UNK, M2C_UNK);
s32 func_020c7790(u8 *);
void func_0205ece8(void *, s32, const void *, s32, s32);
s32 func_0207e0d0(void *);
void func_020feb34(s32 arg0) {
    (*(s32 *) arg0)++;
    if (*(s32 *) arg0 <= 0x14) {
        return;
    }
    switch (((Obj *) data_02159eb4)->unk_bc) {
        case 3:
        case 4:
        case 10:
        case 14:
            func_020edc34();
            break;
        case 7:
        case 12:
            if (func_02101ff4() == 0) {
                return;
            }
            func_020edc34();
            func_02101fd8();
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
