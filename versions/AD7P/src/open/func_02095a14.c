#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
} Unk1;

typedef struct {
    u32 unk_00;
} Obj;
void func_02065594(M2C_UNK);
void func_02095a14(void) {
    ((Obj *) data_02159718)->unk_00 = 1;
    {
        Unk1 *p   = (Unk1 *) (data_02159718);
        p->unk_04 = 0;
        p->unk_06 = 0;
        p->unk_08 = 0;
    }
    func_02065594(data_02159714);
}
