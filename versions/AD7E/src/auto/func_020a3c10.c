/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x62];
    s32 unk_64;
    s32 unk_68;
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
} Obj;

void func_020a5788(M2C_UNK, M2C_UNK);
void func_020a57bc(M2C_UNK);
void func_020a6178(M2C_UNK);
void func_020a6188(M2C_UNK, M2C_UNK);
void func_020a6190(M2C_UNK);
M2C_UNK func_020b3090(M2C_UNK);

void func_020a3c10(s32 arg0, Obj *arg1) {
    arg1->unk_24            = 1;
    ((Unk1 *) arg0)->unk_00 = 0;
    func_020a6190(arg0 + 0x2C);
    ((Unk1 *) arg0)->unk_64 = func_020b3090((s32) &data_0213f784);
    ((Unk1 *) arg0)->unk_68 = func_020b3090((s32) &data_0213f790);
    func_020a6188(arg0 + 0x2C, ((Unk1 *) arg0)->unk_64);
    func_020a6178(arg0 + 0x2C);
    func_020a57bc(arg0 + 0x2C);
    func_020a5788(arg0 + 0x2C, arg0 + 4);
    ((Unk1 *) arg0)->unk_6c = 0;
}
