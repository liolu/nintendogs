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

s32 func_020bc6d0(void);
void func_0208ebd8(s32 arg0, void *arg1, void *arg2);
void func_020a1abc(s32 arg0, s32 arg1, void *arg2);
void func_020a749c(void) {
    s32 in[3];
    s32 out[3];
    s32 r;
    s32 v;

    M2C_FIELD(M2C_FIELD(((Obj *) data_02159b10)->unk_00, void **, 0x74), s32 *, 0x1C) = 0x1000;
    r                                                                                 = func_020bc6d0();
    v                                                                                 = (s32) ((Obj *) data_02159b10)->unk_10;
    in[0]                                                                             = 0x5000;
    in[1]                                                                             = 0x9000;
    in[2]                                                                             = v;
    func_0208ebd8(r, in, out);
    func_020a1abc(0x31, 2, out);
    v     = (s32) ((Obj *) data_02159b10)->unk_10;
    in[0] = -0x6000;
    in[1] = 0;
    in[2] = v;
    func_0208ebd8(r, in, out);
    func_020a1abc(0x31, 3, out);
}
