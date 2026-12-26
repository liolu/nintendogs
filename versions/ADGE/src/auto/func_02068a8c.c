/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
} Obj;

extern M2C_UNK data_0214f450;

void func_02068a8c(void) {
    ((Obj *) &data_0214f450)->unk_00    = 0;
    ((Obj *) &data_0214f450)->unk_02    = 0;
    ((Obj *) &data_0214f450)->unk_04    = 0;
    ((Obj *) &data_0214f450)->unk_06    = 0;
    ((Obj *) &data_0214f450)->unk_08    = 0;
    ((Obj *) &data_0214f450)->unk_0a  = 0;
    ((Obj *) &data_0214f450)->unk_0c  = 0;
    ((Obj *) &data_0214f450)->unk_0e  = 0;
    ((Obj *) &data_0214f450)->unk_10 = 0;
    ((Obj *) &data_0214f450)->unk_12 = 0;
    ((Obj *) &data_0214f450)->unk_14 = 0;
    ((Obj *) &data_0214f450)->unk_16 = 0;
    ((Obj *) &data_0214f450)->unk_18 = 0;
    *(s32 *) 0x04000240                    = 0;
    *(s8 *) 0x04000244                     = 0;
    *(s8 *) 0x04000245                     = 0;
    *(s8 *) 0x04000246                     = 0;
    *(s16 *) 0x04000248                    = 0;
}
