#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    void *unk_0c;
} Unk2;

typedef struct {
    u8 unk_00[0x10];
    void *unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x7c];
    void *unk_7c;
    void *unk_80;
} Obj;
void *func_0207ff40_usa(Obj *arg0) {
    Unk2 *temp_r2;
    Unk1 *temp_r3;

    temp_r3 = (Unk1 *) (arg0->unk_7c);
    temp_r2 = (Unk2 *) (temp_r3->unk_10);
    if (temp_r2 == NULL) {
        arg0->unk_80 = temp_r2;
    } else {
        temp_r2->unk_0c = NULL;
    }
    arg0->unk_7c = temp_r2;
    return temp_r3;
}
