#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0xc];
    s32 unk_10;
} Obj;

typedef struct {
    s32 p[3];
    s32 o[3];
} Buf;

s32 func_0206baec(void);
void func_020fe744(s32 arg0, void *arg1, void *arg2);
void func_0200e9a8(s32 arg0, s32 arg1, void *arg2);
void func_020ca08c(void) {
    s32 in[3];
    s32 out[3];
    s32 r;
    s32 v;

    M2C_FIELD(M2C_FIELD(((Obj *) data_021554ac)->unk_00, void **, 0x74), s32 *, 0x1C) = 0x1000;
    r                                                                                 = func_0206baec();
    v                                                                                 = (s32) ((Obj *) data_021554ac)->unk_10;
    in[0]                                                                             = 0x5000;
    in[1]                                                                             = 0x9000;
    in[2]                                                                             = v;
    func_020fe744(r, in, out);
    func_0200e9a8(0x31, 2, out);
    v     = (s32) ((Obj *) data_021554ac)->unk_10;
    in[0] = -0x6000;
    in[1] = 0;
    in[2] = v;
    func_020fe744(r, in, out);
    func_0200e9a8(0x31, 3, out);
}
