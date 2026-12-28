#include "m2c.h"

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

extern M2C_S12 data_0213c14c;                       /* extern */

M2C_UNK func_01ffd77c(M2C_UNK);                     /* extern */
void func_0200419c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_S12 data_0213c14c;
M2C_UNK func_01ffd77c(M2C_UNK);
void func_0200419c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02003bc8(M2C_UNK arg0, void *arg1) {
    M2C_S12 buf;
    M2C_UNK ret;

    ret = func_01ffd77c(arg0);
    if (ret == 0) {
        return;
    }
    buf = data_0213c14c;
    func_0200419c(ret, (M2C_UNK) arg1, ret + 0x2DC, (M2C_UNK) &buf);
}
