#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
} Unk1;

typedef struct {
    u32 unk_00;
} Obj;
extern u16 data_02159e34;
extern void *data_02159e38;
void func_02065144(M2C_UNK);
void func_020d08e8(void) {
    ((Obj *) data_02159e38)->unk_00 = 1;
    {
        Unk1 *p                  = (Unk1 *) (data_02159e38);
        p->unk_04 = 0;
        p->unk_06 = 0;
        p->unk_08 = 0;
    }
    func_02065144(data_02159e34);
}
