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

extern SeqPlayer *data_0215c640;
extern u16 data_0215c63c;

s32 func_02098950(u32, s32);
u8 *func_02098a4c(void *, s32);
u8 *func_02098a5c(void *, s32);
void func_02098a6c(u8 *, s32, s32);
void func_02098904(s32, s32, s32, s32, s32);
s32 func_02060bcc(void);
s32 func_02060bd8(void);
s32 func_0206068c(void);
void func_020605e4(u16);

s32 func_02098600(s32 arg0) {
    SeqEntry *e;
    SeqBuf *q;
    s32 obj;

    if (data_0215c640->f00 == 0) {
        return 1;
    }
    if (data_0215c640->f06 > 0) {
        switch (data_0215c640->f08) {
            case 0:
                e                  = &data_0215c640->seq[data_0215c640->f04];
                data_0215c640->f08 = 1;
                if (e->f10 != 0) {
                    q = (SeqBuf *) func_02098950(0, 0);
                    func_02098a6c(func_02098a5c(q, 0), q->f04, 1);
                }
                func_02098904(e->f00, e->f04, e->f0c, 0, 0);
                break;
            case 1:
                obj = arg0 != 0 ? func_02060bcc() : func_02060bd8();
                if (obj != 0) {
                    if (func_0206068c() != 0) {
                        obj = 0;
                    }
                }
                if (obj == 0) {
                    break;
                }
                data_0215c640->f04++;
                if (data_0215c640->f04 >= data_0215c640->f06) {
                    data_0215c640->f08 = 2;
                    data_0215c640->f04 = 0;
                    e                  = &data_0215c640->seq[data_0215c640->f04];
                    if (e->f10 != 0) {
                        q = (SeqBuf *) func_02098950(0, 0);
                        func_02098a6c(func_02098a4c(q, 0), q->f04, 1);
                    }
                    func_02098904(e->f00 + 0x20000, e->f08, e->f0c, 0, 0);
                } else {
                    e = &data_0215c640->seq[data_0215c640->f04];
                    if (e->f10 != 0) {
                        q = (SeqBuf *) func_02098950(0, 0);
                        func_02098a6c(func_02098a5c(q, 0), q->f04, 1);
                    }
                    func_02098904(e->f00, e->f04, e->f0c, 0, 0);
                }
                break;
            case 2:
                obj = arg0 != 0 ? func_02060bcc() : func_02060bd8();
                if (obj != 0) {
                    if (func_0206068c() != 0) {
                        obj = 0;
                    }
                }
                if (obj == 0) {
                    break;
                }
                data_0215c640->f04++;
                if (data_0215c640->f04 >= data_0215c640->f06) {
                    data_0215c640->f08 = 3;
                    break;
                }
                e = &data_0215c640->seq[data_0215c640->f04];
                if (e->f10 != 0) {
                    q = (SeqBuf *) func_02098950(0, 0);
                    func_02098a6c(func_02098a4c(q, 0), q->f04, 1);
                }
                func_02098904(e->f00 + 0x20000, e->f08, e->f0c, 0, 0);
                break;
            case 3:
                break;
        }
    }
    if (data_0215c640->f08 == 3) {
        func_020605e4(data_0215c63c);
        data_0215c640->f00 = 0;
    }
    return data_0215c640->f04 == data_0215c640->f06;
}
