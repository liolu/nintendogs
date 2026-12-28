/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
} Obj;

void func_020b4e80(void *);
s32 func_020b2d0c(void *, s32);
void *func_020b5f24(void *, s32);
void func_020b5e68(void);
void func_020b4cd0(void *);
s32 func_020b4c38(void *, void *);
void *func_020b6180(void);
void func_020685f8(void *, void *, void *);
void func_02006aa0(void *, void *);
s32 func_020b6150(s32, s32);
void *func_020b65e8(void *, s32, void *);
void func_020b6070(void *, void *);

s32 func_ov027_0215c304(void *arg0) {
    u32 buf[3];
    void *r6;
    s32 r5;
    Obj *r4;

    func_020b4e80(arg0);
    r6 = func_020b5f24(arg0, func_020b2d0c(arg0, 0));
    func_020b5e68();
    func_020b4cd0(buf);
    r5         = func_020b4c38(arg0, buf);
    r4         = (Obj *) ((u8 *) func_020b6180());
    r4->unk_3c = 0;
    r4->unk_40 = 0x400;
    r4->unk_44 = 0;
    r4->unk_30 = 0;
    r4->unk_34 = 0x3000;
    r4->unk_38 = 0x7000;
    func_020685f8((u8 *) r4 + 0x3C, (u8 *) r4 + 0x30, (u8 *) r4 + 0x48);
    func_02006aa0((u8 *) r4 + 0x48, (u8 *) r4 + 0x48);
    r4 = (Obj *) ((u8 *) func_020b6150(r5, 0));
    func_020b6070((u8 *) r4, func_020b65e8(arg0, 0x88, r6));
    return r5;
}
