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

extern SeqPlayer *data_0215b838;
extern u16 data_0215b834;

s32 func_020be5f0(u32, s32);
u8 *func_020be6ec(void *, s32);
u8 *func_020be6fc(void *, s32);
void func_020be70c(u8 *, s32, s32);
void func_020be5a4(s32, s32, s32, s32, s32);
s32 func_02065b6c(void);
s32 func_02065b78(void);
s32 func_0206562c(void);
void func_02065584(u16);

s32 func_020be2a0(s32 arg0) {
    SeqEntry *e;
    SeqBuf *q;
    s32 obj;

    if (data_0215b838->f00 == 0) {
        return 1;
    }
    if (data_0215b838->f06 > 0) {
        switch (data_0215b838->f08) {
            case 0:
                e                  = &data_0215b838->seq[data_0215b838->f04];
                data_0215b838->f08 = 1;
                if (e->f10 != 0) {
                    q = (SeqBuf *) func_020be5f0(0, 0);
                    func_020be70c(func_020be6fc(q, 0), q->f04, 1);
                }
                func_020be5a4(e->f00, e->f04, e->f0c, 0, 0);
                break;
            case 1:
                obj = arg0 != 0 ? func_02065b6c() : func_02065b78();
                if (obj != 0) {
                    if (func_0206562c() != 0) {
                        obj = 0;
                    }
                }
                if (obj == 0) {
                    break;
                }
                data_0215b838->f04++;
                if (data_0215b838->f04 >= data_0215b838->f06) {
                    data_0215b838->f08 = 2;
                    data_0215b838->f04 = 0;
                    e                  = &data_0215b838->seq[data_0215b838->f04];
                    if (e->f10 != 0) {
                        q = (SeqBuf *) func_020be5f0(0, 0);
                        func_020be70c(func_020be6ec(q, 0), q->f04, 1);
                    }
                    func_020be5a4(e->f00 + 0x20000, e->f08, e->f0c, 0, 0);
                } else {
                    e = &data_0215b838->seq[data_0215b838->f04];
                    if (e->f10 != 0) {
                        q = (SeqBuf *) func_020be5f0(0, 0);
                        func_020be70c(func_020be6fc(q, 0), q->f04, 1);
                    }
                    func_020be5a4(e->f00, e->f04, e->f0c, 0, 0);
                }
                break;
            case 2:
                obj = arg0 != 0 ? func_02065b6c() : func_02065b78();
                if (obj != 0) {
                    if (func_0206562c() != 0) {
                        obj = 0;
                    }
                }
                if (obj == 0) {
                    break;
                }
                data_0215b838->f04++;
                if (data_0215b838->f04 >= data_0215b838->f06) {
                    data_0215b838->f08 = 3;
                    break;
                }
                e = &data_0215b838->seq[data_0215b838->f04];
                if (e->f10 != 0) {
                    q = (SeqBuf *) func_020be5f0(0, 0);
                    func_020be70c(func_020be6ec(q, 0), q->f04, 1);
                }
                func_020be5a4(e->f00 + 0x20000, e->f08, e->f0c, 0, 0);
                break;
            case 3:
                break;
        }
    }
    if (data_0215b838->f08 == 3) {
        func_02065584(data_0215b834);
        data_0215b838->f00 = 0;
    }
    return data_0215b838->f04 == data_0215b838->f06;
}
