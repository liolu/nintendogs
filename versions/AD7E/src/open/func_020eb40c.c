#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;
extern void func_020d9a28(void);
extern s32 func_020eea30(void);
extern void func_020eea14(void);
void func_020e0f50(void);
void func_020e9f20(s32 a0, s32 a1, s32 a2);
void func_020ea03c(s32 a0);
s32 func_020ef1bc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e0ee0(void);
void func_020e5890(M2C_UNK);
void func_020e4ba4(M2C_UNK, M2C_UNK);
s32 func_020b3090(u8 *);
void func_0205f0c0(void *, s32, const void *, s32, s32);
s32 func_0207e638(void *);
void func_020eb40c(s32 arg0) {
    (*(s32 *) arg0)++;
    if (*(s32 *) arg0 <= 0x14) {
        return;
    }
    switch (((Obj *) data_0215b8b4)->unk_bc) {
        case 3:
        case 4:
        case 10:
        case 14:
            func_020d9a28();
            break;
        case 7:
        case 12:
            if (func_020eea30() == 0) {
                return;
            }
            func_020d9a28();
            func_020eea14();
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
