#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c18];
    s16 unk_1c18;
    s16 unk_1c1a;
} Unk1;

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;
void func_02111be4(s32 arg0, s32 arg1, s32 arg2);
void func_02111b94(s32 arg0, s32 arg1, s32 arg2);
void func_02003dc4(s32 arg0);
void func_0211edf0(Unk1 *arg0) {
    switch (((Obj *) data_0215be48)->unk_bc) {
        case 0x18:
        case 0x1A:
            func_02111be4(0x14, arg0->unk_1c18, arg0->unk_1c1a);
            break;
        case 0x19:
        case 0x1B:
            func_02003dc4(0xA);
            func_02111b94(0x14, arg0->unk_1c18, arg0->unk_1c1a);
            break;
    }
}
