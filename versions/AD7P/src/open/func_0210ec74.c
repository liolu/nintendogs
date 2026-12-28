#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;
extern void func_020fd244(void);
extern s32 func_02112298(void);
extern void func_0211227c(void);
void func_021047b8(void);
void func_0210d788(s32 a0, s32 a1, s32 a2);
void func_0210d8a4(s32 a0);
s32 func_02112a24(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02104748(void);
void func_021090f8(M2C_UNK);
void func_0210840c(M2C_UNK, M2C_UNK);
s32 func_0208c508(u8 *);
void func_0205f0c0(void *, s32, const void *, s32, s32);
s32 func_0207e638(void *);
void func_0210ec74(s32 arg0) {
    (*(s32 *) arg0)++;
    if (*(s32 *) arg0 <= 0x14) {
        return;
    }
    switch (((Obj *) data_0215bd78)->unk_bc) {
        case 3:
        case 4:
        case 10:
        case 14:
            func_020fd244();
            break;
        case 7:
        case 12:
            if (func_02112298() == 0) {
                return;
            }
            func_020fd244();
            func_0211227c();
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
