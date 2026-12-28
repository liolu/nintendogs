#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
} Obj;
s32 func_021126c0(Obj *arg0) {
    s32 t;
    s32 x;
    s32 z;

    if (arg0 != NULL) {
        x                              = arg0->unk_00 >> 12;
        z                              = arg0->unk_08 >> 12;
        t                              = x * x + z * z;
        (*(volatile u16 *) 0x040002B0) = 0;
        (*(u32 *) 0x040002B8)          = t;
        while ((*(volatile u16 *) 0x040002B0) & 0x8000) {
        }
        while ((*(volatile u16 *) 0x040002B0) & 0x8000) {
        }
        return *(u32 *) 0x040002B4;
    }
    return 0;
}
