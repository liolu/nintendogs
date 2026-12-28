#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Obj;
typedef struct {
    u32 quotient;
    u32 remainder;
} UDivMod;

void *func_0207d558(void *arg0, void *arg1);
u16 func_0207d4c8(Obj *arg0, s32 arg1) {
    return (u16) ((u32) (arg1 + 1) % arg0->unk_04);
}
