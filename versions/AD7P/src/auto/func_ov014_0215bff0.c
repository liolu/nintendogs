/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x398];
    void *unk_398;
} Obj;

void func_0208096c(s32, s32);
void func_020073c4(void *, s32, s32);

void func_ov014_0215bff0(void) {
    Unk1 *temp_r1;
    s32 t;

    temp_r1 = (Unk1 *) (((Obj *) data_ov014_0215c6e0)->unk_398);
    t       = *(s32 *) temp_r1;
    func_0208096c(t, temp_r1->unk_10);
    func_020073c4(((Obj *) data_ov014_0215c6e0)->unk_398, 0, 0);
}
