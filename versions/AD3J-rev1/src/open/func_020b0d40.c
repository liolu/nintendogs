#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;
void func_020a358c(s32, void *, u16, s32, s32);
void func_020a3788(s32, void *, s32, s32);

s32 func_020b5024(s32, void *);
void func_020b93d4(s32, s32);
void func_020b9408(s32, s32);
void func_020b9218(s32, s32);
void func_020b91bc(s32, s32);
s32 func_020932a0(void);
void func_020a36f8(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020b8f84(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_020b86c0(s32 a, s32 b, s32 c);
s32 func_020b87e4(s32 a, s32 b, s32 c, s32 d);
void func_020b3688(void *p, s32 a, s32 b);
void func_020b3f68(void *p, s32 a, s32 b);
void func_020b3598(void *p);
void func_020b3794(void *p);
void func_020ab41c(void);
void func_020ab42c(void);
void func_020ab43c(void);
void func_020ab45c(void);
void func_020ab46c(void);
void func_020b8ce8(s32 a, s32 b, s32 c, s32 d);
void func_020b0d40(s32 arg0) {
    s32 i;
    u8 *e;
    u16 *ids;

    e = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        ((Obj *) e)->unk_04 = 0xFFFF;
        e += 0x10;
    }
    ids = data_0213c42c;
    e   = (u8 *) arg0 + 0xF0;
    for (i = 0; i < 0x14; i++) {
        if (*ids == 0xFFFF) {
            break;
        }
        func_020a358c(2, e, *ids, 0x100, 0);
        e += 0x10;
        ids++;
    }
    *(s32 *) arg0 = 0;
    func_020a3788(2, (u8 *) arg0 + 0xF0, *(s32 *) arg0, 0x10);
}
