#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;
extern void func_020a43f8(void);
extern s32 func_020b7efc(void);
extern void func_020b7ee0(void);
void func_020ab43c(void);
void func_020b3688(s32 a0, s32 a1, s32 a2);
void func_020b3794(s32 a0);
s32 func_020b86c0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020b8b0c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ab3cc(void);
void func_020af728(M2C_UNK);
void func_020aea70(M2C_UNK, M2C_UNK);
s32 func_020c2224(u8 *);
void func_0205e950(void *, s32, const void *, s32, s32);
s32 func_0207e718(void *);
void func_020b4a7c(s32 arg0) {
    (*(s32 *) arg0)++;
    if (*(s32 *) arg0 <= 0x14) {
        return;
    }
    switch (((Obj *) data_02153740)->unk_bc) {
        case 3:
        case 4:
        case 10:
        case 14:
            func_020a43f8();
            break;
        case 7:
        case 12:
            if (func_020b7efc() == 0) {
                return;
            }
            func_020a43f8();
            func_020b7ee0();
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
