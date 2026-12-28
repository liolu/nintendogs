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

void func_0208e398(void *);
s32 func_0208c230(void *, s32);
void *func_0208f43c(void *, s32);
void func_0208f380(void);
void func_0208e1e8(void *);
s32 func_0208e150(void *, void *);
void *func_0208f698(void);
void func_02067e34(void *, void *, void *);
void func_02006a30(void *, void *);
s32 func_0208f668(s32, s32);
void *func_0208fb00(void *, s32, void *);
void func_0208f588(void *, void *);

s32 func_ov014_0215c6a8(void *arg0) {
    u32 buf[3];
    void *r6;
    s32 r5;
    Obj *r4;

    func_0208e398(arg0);
    r6 = func_0208f43c(arg0, func_0208c230(arg0, 0));
    func_0208f380();
    func_0208e1e8(buf);
    r5         = func_0208e150(arg0, buf);
    r4         = (Obj *) ((u8 *) func_0208f698());
    r4->unk_3c = 0;
    r4->unk_40 = 0x400;
    r4->unk_44 = 0;
    r4->unk_30 = 0;
    r4->unk_34 = 0x3000;
    r4->unk_38 = 0x7000;
    func_02067e34((u8 *) r4 + 0x3C, (u8 *) r4 + 0x30, (u8 *) r4 + 0x48);
    func_02006a30((u8 *) r4 + 0x48, (u8 *) r4 + 0x48);
    r4 = (Obj *) ((u8 *) func_0208f668(r5, 0));
    func_0208f588((u8 *) r4, func_0208fb00(arg0, 0x88, r6));
    return r5;
}
