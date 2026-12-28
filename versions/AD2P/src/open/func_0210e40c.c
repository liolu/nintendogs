#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;
extern void func_020fcfa4(void);
extern s32 func_02111a28(void);
extern void func_02111a0c(void);
void func_02104534(void);
void func_0210cfbc(s32 a0, s32 a1, s32 a2);
void func_0210d0cc(s32 a0);
s32 func_021121f0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021044c4(void);
void func_02108e6c(M2C_UNK);
void func_02108180(M2C_UNK, M2C_UNK);
s32 func_0208c36c(u8 *);
void func_0205f050(void *, s32, const void *, s32, s32);
s32 func_0207e5f0(void *);
void func_0210e40c(s32 arg0) {
    (*(s32 *) arg0)++;
    if (*(s32 *) arg0 <= 0x14) {
        return;
    }
    switch (((Obj *) data_0215bca8)->unk_bc) {
        case 3:
        case 4:
        case 10:
        case 14:
            func_020fcfa4();
            break;
        case 7:
        case 12:
            if (func_02111a28() == 0) {
                return;
            }
            func_020fcfa4();
            func_02111a0c();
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
