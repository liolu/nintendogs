#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
} Obj;
extern u8 *data_0214daa4;
extern u32 data_0214daa0[];
extern u8 *data_02159eb4;
void func_020447ac(s32 *arg0) {
    struct Unk12 {
        u32 unk_00;
        u32 unk_04;
        u32 unk_08;
    };

    if (((Obj *) data_0214daa4)->unk_64 == 0) {
        ((Obj *) data_0214daa4)->unk_64          = (s32) data_0214daa0[0];
        *(struct Unk12 *) (data_0214daa4 + 0x68) = *(struct Unk12 *) (((Unk1 *) data_02159eb4)->unk_1c + 0x48);
        func_01ff8980((s32) (data_0214daa4 + 0x68));
    }
    *(struct Unk12 *) arg0 = *(struct Unk12 *) (data_0214daa4 + 0x68);
}
/* test */
