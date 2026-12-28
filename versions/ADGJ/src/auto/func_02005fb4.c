/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

void func_0209c58c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0209ccc0(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_02149794;
extern void *data_02149798;
extern void *data_0214979c;

void func_02005fb4(void) {
    func_0209c58c(((Obj *) data_0214979c)->unk_14, 0, 0xC00);
    func_0209ccc0(((Unk1 *) data_02149798)->unk_0c, 0x1E0, 6);
    data_02149794 = 1;
}
