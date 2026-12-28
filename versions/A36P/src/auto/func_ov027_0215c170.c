/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

void func_0208010c(s32, s32);
void func_02007354(void *, s32, s32);
extern void *data_ov027_0215c5e0;

void func_ov027_0215c170(void) {
    Unk1 *temp_r1;
    s32 t;

    temp_r1 = (Unk1 *) (((Obj *) data_ov027_0215c5e0)->unk_04);
    t       = *(s32 *) temp_r1;
    func_0208010c(t, temp_r1->unk_10);
    func_02007354(((Obj *) data_ov027_0215c5e0)->unk_04, 0, 0);
}
