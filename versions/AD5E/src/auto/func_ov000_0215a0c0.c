/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1d9c];
    s32 unk_1d9c;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    s32 unk_04;
} Obj;

void func_ov000_0215a348(void *);
void func_02003de8(s16);
void func_0200412c(void);
s32 func_020fc5d0(void);
void func_020fc3c8(void);
void func_020ca618(s32);
void func_02003fa4(void);
void func_0206bb1c(s32, s32, s32);
void func_0206bab4(s32, s32, s32);
void func_0207cb18(void);
void func_02003eec(void);
void func_02003c90(s16);
void func_02003aa0(u32, u32);
void func_020fc504(void);
void func_020075a4(void);
void func_020c92d8(void);
void func_02004270(void);
void func_02006894(void);
void func_020c7740(void);
void func_020cbd60(void);
void func_020d08ac(void);
void func_02113410(void);
void func_02107178(void);
void func_02107650(void);
void func_02107288(void);
void func_021071a0(void);
void func_0206cbf8(s32, s32, s32);
void func_ov000_0215a2bc(void);
void func_ov000_0215a240(void);
extern u8 *data_ov000_0215a644;
extern u32 data_ov000_0215a640;
extern u8 *data_02159f08;
extern u8 data_0214d778[];

s32 func_ov000_0215a0c0(void *arg0) {
    s32 again;
    s32 zero;
    s32 cnt;
    Unk1 *s;
    Obj *q;
    void (*fp)(void *);
    volatile s32 c1;
    volatile s32 c2;

    again = 1;
    func_ov000_0215a348(arg0);
    func_02003de8(0x1E);
    zero = 0;
    cnt  = 0xC0;
    do {
        func_0200412c();
        if (func_020fc5d0() != 0) {
            func_020fc3c8();
        }
        s         = (Unk1 *) data_ov000_0215a644;
        q         = (Obj *) (*(u8 **) (u8 *) s);
        q->unk_02 = zero;
        c1        = cnt;
        func_0206cbf8(c1, q->unk_04, *(u16 *) (u8 *) q << 3);
        s         = (Unk1 *) data_ov000_0215a644;
        q         = (Obj *) (s->unk_04);
        q->unk_02 = zero;
        c2        = cnt;
        func_0206cbf8(c2, q->unk_04, *(u16 *) (u8 *) q << 3);
        func_02107650();
        func_020ca618(data_ov000_0215a640);
        if (((Unk2 *) data_02159f08)->unk_1d9c != 0) {
            again = 0;
        }
        func_02003fa4();
        s = (Unk1 *) data_ov000_0215a644;
        q = (Obj *) (*(u8 **) (u8 *) s);
        func_0206bb1c(q->unk_04, zero, *(u16 *) (u8 *) q << 3);
        s = (Unk1 *) data_ov000_0215a644;
        q = (Obj *) (s->unk_04);
        func_0206bab4(q->unk_04, zero, *(u16 *) (u8 *) q << 3);
        func_02107288();
        fp = *(void (**)(void *))(data_0214d778 + 0x14);
        if (fp != NULL) {
            fp(data_0214d778);
        }
        func_0207cb18();
        func_021071a0();
        func_02003eec();
    } while (again != 0);
    func_02003c90(0x1E);
    func_02003aa0((u32) func_ov000_0215a2bc, (u32) func_ov000_0215a240);
    func_020fc504();
    func_020075a4();
    func_020c92d8();
    func_02004270();
    func_02006894();
    func_020c7740();
    func_020cbd60();
    func_020d08ac();
    func_02113410();
    func_02107178();
    {
        u32 *zp = &data_ov000_0215a640;
        *zp     = 0;
    }
    return 0;
}
