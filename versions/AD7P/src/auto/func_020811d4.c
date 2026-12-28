/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_0207f328(M2C_UNK);                     /* extern */
M2C_UNK func_0207f4b8(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02081080(M2C_UNK);                     /* extern */
extern M2C_UNK func_0208114c;

void func_020811d4(void) {
    if (data_0215677c != 0) {
        return;
    }
    data_0215677c = 1;
    func_02081080(0);
    ((Obj *) &data_02156784)->unk_00 = 0;
    ((Obj *) &data_02156784)->unk_04 = 0;
    *(s16 *) 0x04000102              = 0;
    *(s16 *) 0x04000100              = 0;
    *(s16 *) 0x04000102              = 0xC1;
    func_0207f4b8(8, &func_0208114c);
    func_0207f328(8);
    data_02156780 = 0;
}
