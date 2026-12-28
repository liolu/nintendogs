#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;
extern void func_020da444(void);
extern s32 func_020ee230(void);
extern void func_020ee214(void);
void func_020e14ec(void);
void func_020e982c(s32 a0, s32 a1, s32 a2);
void func_020e9934(s32 a0);
s32 func_020ee9e0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e147c(void);
void func_020e57f0(M2C_UNK);
void func_020e4b38(M2C_UNK, M2C_UNK);
s32 func_02089fd8(u8 *);
void func_0205ebd4(void *, s32, const void *, s32, s32);
s32 func_0207d86c(void *);
void func_020eac34(s32 arg0) {
    (*(s32 *) arg0)++;
    if (*(s32 *) arg0 <= 0x14) {
        return;
    }
    switch (((Obj *) data_02154940)->unk_bc) {
        case 3:
        case 4:
        case 10:
        case 14:
            func_020da444();
            break;
        case 7:
        case 12:
            if (func_020ee230() == 0) {
                return;
            }
            func_020da444();
            func_020ee214();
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
