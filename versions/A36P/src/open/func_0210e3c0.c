#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;
extern void func_020fcf48(void);
extern s32 func_02111b58(void);
extern void func_02111b3c(void);
void func_021044ec(void);
void func_0210cf70(s32 a0, s32 a1, s32 a2);
void func_0210d080(s32 a0);
s32 func_02112320(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0210447c(void);
void func_02108e24(M2C_UNK);
void func_02108138(M2C_UNK, M2C_UNK);
s32 func_0208c5b4(u8 *);
void func_0205f050(void *, s32, const void *, s32, s32);
s32 func_0207df48(void *);
void func_0210e3c0(s32 arg0) {
    (*(s32 *) arg0)++;
    if (*(s32 *) arg0 <= 0x14) {
        return;
    }
    switch (((Obj *) data_0215be48)->unk_bc) {
        case 3:
        case 4:
        case 10:
        case 14:
            func_020fcf48();
            break;
        case 7:
        case 12:
            if (func_02111b58() == 0) {
                return;
            }
            func_020fcf48();
            func_02111b3c();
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
