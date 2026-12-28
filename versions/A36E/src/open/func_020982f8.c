#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
    u16 unk_3c;
} Unk1;

typedef struct {
    u8 unk_00[0x1a];
    u16 unk_1a;
} Obj;

typedef struct {
    u8 unk00[0x1A];
    u16 unk1A;
    u8 unk1C[0x1C];
    s32 unk38;
    u16 unk3C;
} UnkStruct_02153508;

void func_0209c384(void);
void func_0209f8e8(void);
void func_020a0d34(void);
void func_0206f8a4(void);
void func_020982f8(void) {
    M2C_UNK *p = &data_02153508;
    M2C_UNK *q;

    func_0209c384();
    func_0209f8e8();
    func_020a0d34();
    q                   = p;
    ((Obj *) q)->unk_1a = ((Obj *) q)->unk_1a + 1;
    if (((Obj *) q)->unk_1a >= 3) {
        ((Obj *) q)->unk_1a = 0;
    }
    if (((Unk1 *) p)->unk_38 != 0) {
        ((Unk1 *) p)->unk_3c = ((Unk1 *) p)->unk_3c + 1;
        if (((Unk1 *) p)->unk_3c > 0xE10) {
            ((Unk1 *) p)->unk_3c = 0;
            ((Unk1 *) p)->unk_38 = 0;
        }
    }
    func_0206f8a4();
}
