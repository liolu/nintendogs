/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    void *unk_0c;
} Unk3;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
    void *unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x10];
    void *unk_10;
} Obj;

void func_020ca4f4(Obj *arg0, Unk1 *arg1) {
    Unk3 *temp_r0;
    Unk2 *temp_r2;

    if (arg0 == NULL) {
        return;
    }
    if (arg1 == NULL) {
        return;
    }
    temp_r2 = (Unk2 *) (arg0->unk_10);
    if (temp_r2 == NULL) {
        arg0->unk_10 = arg1;
        arg1->unk_08    = arg1;
        arg1->unk_0c  = arg1;
        return;
    }
    temp_r0                          = (Unk3 *) (temp_r2->unk_08);
    arg1->unk_08      = temp_r0;
    arg1->unk_0c    = temp_r2;
    temp_r2->unk_08   = arg1;
    temp_r0->unk_0c = arg1;
}
