/* compiler: 1.2/sp2p3 */
#include "m2c.h"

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

void func_0206cbf8(s32, s32, s32);
void func_020d6a50(void);
void func_021038e4(void);
s32 func_02103aec(void);
extern void *data_ov000_0215a624;

void func_ov000_0215a29c(void) {
    volatile s32 sp[3];
    Unk1 *temp_r3;
    Unk2 *temp_r3_2;

    if (func_02103aec() != 0) {
        func_021038e4();
    }
    temp_r3                      = (Unk1 *) (((Obj *) data_ov000_0215a624)->unk_00);
    temp_r3->unk_02 = 0;
    sp[0]                        = 0xC0;
    func_0206cbf8(sp[0], temp_r3->unk_04, temp_r3->unk_00 * 8);
    temp_r3_2                      = (Unk2 *) (((Obj *) data_ov000_0215a624)->unk_04);
    temp_r3_2->unk_02 = 0;
    sp[1]                          = 0xC0;
    func_0206cbf8(sp[1], temp_r3_2->unk_04, temp_r3_2->unk_00 * 8);
    func_020d6a50();
}
