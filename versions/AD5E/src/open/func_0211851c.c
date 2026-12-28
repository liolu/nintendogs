#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;
extern void func_0210761c(void);
extern s32 func_0211b9dc(void);
extern void func_0211b9c0(void);
void func_0210e848(void);
void func_021170cc(s32 a0, s32 a1, s32 a2);
void func_021171dc(s32 a0);
s32 func_0211c1a4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211c5fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0210e7d8(void);
void func_02112ffc(M2C_UNK);
void func_02112310(M2C_UNK, M2C_UNK);
s32 func_020c7790(u8 *);
void func_0205ece8(void *, s32, const void *, s32, s32);
s32 func_0207e0d0(void *);
void func_0211851c(s32 arg0) {
    (*(s32 *) arg0)++;
    if (*(s32 *) arg0 <= 0x14) {
        return;
    }
    switch (((Obj *) data_02159f08)->unk_bc) {
        case 3:
        case 4:
        case 10:
        case 14:
            func_0210761c();
            break;
        case 7:
        case 12:
            if (func_0211b9dc() == 0) {
                return;
            }
            func_0210761c();
            func_0211b9c0();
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
