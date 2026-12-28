#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
} Obj;
extern u8 *data_02151e84;
extern u32 data_02151e80[];
extern u8 *data_0215ca54;
void func_0203fb9c(s32 *arg0) {
    struct Unk12 {
        u32 unk_00;
        u32 unk_04;
        u32 unk_08;
    };

    if (((Obj *) data_02151e84)->unk_64 == 0) {
        ((Obj *) data_02151e84)->unk_64          = (s32) data_02151e80[0];
        *(struct Unk12 *) (data_02151e84 + 0x68) = *(struct Unk12 *) (((Unk1 *) data_0215ca54)->unk_1c + 0x48);
        func_01ff85f4((s32) (data_02151e84 + 0x68));
    }
    *(struct Unk12 *) arg0 = *(struct Unk12 *) (data_02151e84 + 0x68);
}
/* test */
