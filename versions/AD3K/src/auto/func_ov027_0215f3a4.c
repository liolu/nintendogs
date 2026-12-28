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

void func_0208eb98(void *);
s32 func_0208cbf4(void *, s32);
void *func_0208fc3c(void *, s32);
void func_0208fb80(void);
void func_0208e9e8(void *);
s32 func_0208e950(void *, void *);
void *func_0208fe98(void);
void func_02063658(void *, void *, void *);
void func_02089b64(void *, void *);
s32 func_0208fe68(s32, s32);
void *func_02090300(void *, s32, void *);
void func_0208fd88(void *, void *);

s32 func_ov027_0215f3a4(void *arg0) {
    u32 buf[3];
    void *r6;
    s32 r5;
    Obj *r4;

    func_0208eb98(arg0);
    r6 = func_0208fc3c(arg0, func_0208cbf4(arg0, 0));
    func_0208fb80();
    func_0208e9e8(buf);
    r5         = func_0208e950(arg0, buf);
    r4         = (Obj *) ((u8 *) func_0208fe98());
    r4->unk_3c = 0;
    r4->unk_40 = 0x400;
    r4->unk_44 = 0;
    r4->unk_30 = 0;
    r4->unk_34 = 0x3000;
    r4->unk_38 = 0x7000;
    func_02063658((u8 *) r4 + 0x3C, (u8 *) r4 + 0x30, (u8 *) r4 + 0x48);
    func_02089b64((u8 *) r4 + 0x48, (u8 *) r4 + 0x48);
    r4 = (Obj *) ((u8 *) func_0208fe68(r5, 0));
    func_0208fd88((u8 *) r4, func_02090300(arg0, 0x88, r6));
    return r5;
}
