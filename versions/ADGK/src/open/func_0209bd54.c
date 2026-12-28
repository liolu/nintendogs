#include "m2c.h"

#include "globals.h"

extern s32 data_0215c6a0;

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;
void func_020a0a50(M2C_UNK a, M2C_UNK b);
void func_0206e76c(M2C_UNK a, s32 b, s32 c);
void func_0206bfcc(void *a, s32 b, s32 c);
void func_0209bd54(void) {
    M2C_UNK *p = &data_0215c6a0;

    if (*p != 0) {
        return;
    }
    func_020a0a50(0, 0);
    func_0206e76c((M2C_UNK) p, (s32) ((Obj *) &data_0215c7a8)->unk_20, 0x14);
    func_0206bfcc(p, 8, (s32) ((Unk1 *) &data_0215c680)->unk_24);
}
