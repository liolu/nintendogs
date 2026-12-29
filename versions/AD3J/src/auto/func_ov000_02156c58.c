/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    s16 unk_02;
    s32 unk_04;
} Unk2;

typedef struct {
    u16 unk_00;
    s16 unk_02;
    s32 unk_04;
} Unk1;

typedef struct {
    void *unk_00;
    void *unk_04;
} Obj;

void func_0209dc08(s32, s32, s32);
void func_020dee00(void);
void func_02119650(void);
s32 func_02119858(void);

void func_ov000_02156c58(void) {
    volatile s32 sp[3];
    Unk1 *temp_r3;
    Unk2 *temp_r3_2;

    if (func_02119858() != 0) {
        func_02119650();
    }
    temp_r3         = (Unk1 *) (((Obj *) data_ov000_02156fe4)->unk_00);
    temp_r3->unk_02 = 0;
    sp[0]           = 0xC0;
    func_0209dc08(sp[0], temp_r3->unk_04, temp_r3->unk_00 * 8);
    temp_r3_2         = (Unk2 *) (((Obj *) data_ov000_02156fe4)->unk_04);
    temp_r3_2->unk_02 = 0;
    sp[1]             = 0xC0;
    func_0209dc08(sp[1], temp_r3_2->unk_04, temp_r3_2->unk_00 * 8);
    func_020dee00();
}
