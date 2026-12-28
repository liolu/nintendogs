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

void func_0208022c(s32, s32);
void func_02007344(void *, s32, s32);
extern void *data_ov027_0215a660;

void func_ov027_0215a204(void) {
    Unk1 *temp_r1;
    s32 t;

    temp_r1 = (Unk1 *) (((Obj *) data_ov027_0215a660)->unk_04);
    t       = *(s32 *) temp_r1;
    func_0208022c(t, temp_r1->unk_10);
    func_02007344(((Obj *) data_ov027_0215a660)->unk_04, 0, 0);
}
