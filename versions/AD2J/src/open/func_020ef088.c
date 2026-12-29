#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;
extern void func_020dedcc(void);
extern s32 func_020f2500(void);
extern void func_020f24e4(void);
void func_020e5e24(void);
void func_020edc94(s32 a0, s32 a1, s32 a2);
void func_020edda0(s32 a0);
s32 func_020f2c50(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f309c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e5db4(void);
void func_020e9d68(M2C_UNK);
void func_020e9120(M2C_UNK, M2C_UNK);
s32 func_020fc384(u8 *);
void func_0208e568(void *, s32, const void *, s32, s32);
s32 func_020ae38c(void *);
void func_020ef088(s32 arg0) {
    (*(s32 *) arg0)++;
    if (*(s32 *) arg0 <= 0x14) {
        return;
    }
    switch (((Obj *) data_021554e8)->unk_bc) {
        case 3:
        case 4:
        case 10:
        case 14:
            func_020dedcc();
            break;
        case 7:
        case 12:
            if (func_020f2500() == 0) {
                return;
            }
            func_020dedcc();
            func_020f24e4();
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
