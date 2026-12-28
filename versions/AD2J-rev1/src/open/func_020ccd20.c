#include "m2c.h"

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0c;
    s32 f10;
} SeqEntry;

typedef struct {
    s32 f00;
    s16 f04;
    s16 f06;
    s16 f08;
    SeqEntry seq[1];
} SeqPlayer;

typedef struct {
    u8 unk_00[4];
    s32 f04;
    u8 unk_08[8];
    s32 f10;
    s32 f14;
} SeqBuf;

extern SeqPlayer *data_02154c48;
extern u16 data_02154c40;

s32 func_020cd04c(u32, s32);
u8 *func_020cd148(void *, s32);
u8 *func_020cd158(void *, s32);
void func_020cd168(u8 *, s32, s32);
void func_020cd024(s32, s32, s32, s32, s32);
s32 func_02066c50(void);
s32 func_02066c5c(void);
s32 func_02066630(void);
void func_02066588(u16);

s32 func_020ccd20(s32 arg0) {
    SeqEntry *e;
    SeqBuf *q;
    s32 obj;

    if (data_02154c48->f00 == 0) {
        return 1;
    }
    if (data_02154c48->f06 > 0) {
        switch (data_02154c48->f08) {
            case 0:
                e                  = &data_02154c48->seq[data_02154c48->f04];
                data_02154c48->f08 = 1;
                if (e->f10 != 0) {
                    q = (SeqBuf *) func_020cd04c(0, 0);
                    func_020cd168(func_020cd158(q, 0), q->f04, 1);
                }
                func_020cd024(e->f00, e->f04, e->f0c, 0, 0);
                break;
            case 1:
                obj = arg0 != 0 ? func_02066c50() : func_02066c5c();
                if (obj != 0) {
                    if (func_02066630() != 0) {
                        obj = 0;
                    }
                }
                if (obj == 0) {
                    break;
                }
                data_02154c48->f04++;
                if (data_02154c48->f04 >= data_02154c48->f06) {
                    data_02154c48->f08 = 2;
                    data_02154c48->f04 = 0;
                    e                  = &data_02154c48->seq[data_02154c48->f04];
                    if (e->f10 != 0) {
                        q = (SeqBuf *) func_020cd04c(0, 0);
                        func_020cd168(func_020cd148(q, 0), q->f04, 1);
                    }
                    func_020cd024(e->f00 + 0x20000, e->f08, e->f0c, 0, 0);
                } else {
                    e = &data_02154c48->seq[data_02154c48->f04];
                    if (e->f10 != 0) {
                        q = (SeqBuf *) func_020cd04c(0, 0);
                        func_020cd168(func_020cd158(q, 0), q->f04, 1);
                    }
                    func_020cd024(e->f00, e->f04, e->f0c, 0, 0);
                }
                break;
            case 2:
                obj = arg0 != 0 ? func_02066c50() : func_02066c5c();
                if (obj != 0) {
                    if (func_02066630() != 0) {
                        obj = 0;
                    }
                }
                if (obj == 0) {
                    break;
                }
                data_02154c48->f04++;
                if (data_02154c48->f04 >= data_02154c48->f06) {
                    data_02154c48->f08 = 3;
                    break;
                }
                e = &data_02154c48->seq[data_02154c48->f04];
                if (e->f10 != 0) {
                    q = (SeqBuf *) func_020cd04c(0, 0);
                    func_020cd168(func_020cd148(q, 0), q->f04, 1);
                }
                func_020cd024(e->f00 + 0x20000, e->f08, e->f0c, 0, 0);
                break;
            case 3:
                break;
        }
    }
    if (data_02154c48->f08 == 3) {
        func_02066588(data_02154c40);
        data_02154c48->f00 = 0;
    }
    return data_02154c48->f04 == data_02154c48->f06;
}
