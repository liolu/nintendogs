#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
    u8 unk_0c[0x8];
    void *unk_14;
} Unk2;

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u8 unk_0c[0x8];
    const void *unk_14;
} Unk1;

typedef struct {
    u32 unk_00;
} Obj;
void func_0206c9b8(register const void *src, register void *dest, register u32 count); /* extern */
void func_020dd2d0(void **arg0, u32 arg1) {
    Unk2 *temp_r7;
    Unk1 *temp_r6;
    s8 *temp_r5;
    u32 temp_r4;
    Obj *temp_r2;

    if (arg0 == NULL) {
        return;
    }
    temp_r2 = (Obj *) (*arg0);
    if (temp_r2 == NULL) {
        return;
    }
    if (arg1 >= temp_r2->unk_00) {
        return;
    }
    temp_r4 = arg1 * 0x18;
    temp_r5 = (s8 *) (u8 *) temp_r2 + 0x94;
    temp_r6 = (Unk1 *) (*(void **) &data_0215ae00);
    temp_r7 = (Unk2 *) (temp_r5 + temp_r4);
    func_0206c9b8(temp_r6->unk_14, temp_r7->unk_14, 0x13C);
    M2C_FIELD(temp_r5, u32 *, temp_r4) = temp_r6->unk_00;
    temp_r7->unk_04                    = temp_r6->unk_04;
    temp_r7->unk_08                    = temp_r6->unk_08;
}
