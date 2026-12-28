/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    s16 unk_152;
    u8 unk_154[0x2];
    s16 unk_156;
} Obj;

void func_02025548(M2C_UNK);
void func_02026bac(M2C_UNK);

extern void *data_021592cc;
extern void *data_021592a8;

void func_0201dd40(Obj *arg0) {
    s16 temp_r2;
    Unk3 *var_r0;

    arg0->unk_152 = 0xC4;
    func_02026bac((s32) arg0);
    func_02025548((s32) arg0);
    temp_r2 = ((Unk1 *) data_021592a8)->unk_7a;
    if (((s32) temp_r2 < 0) || ((s32) ((Unk2 *) data_021592cc)->unk_20 <= (s32) temp_r2)) {
        var_r0 = (Unk3 *) NULL;
    } else {
        var_r0 = (Unk3 *) (M2C_FIELD((data_021592cc + (temp_r2 * 4)), void **, 4));
    }
    if (var_r0 == NULL) {
        return;
    }
    if (arg0->unk_88 == var_r0->unk_98) {
        arg0->unk_156 = 1;
    }
}
