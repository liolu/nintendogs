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

extern SeqPlayer *data_02158e98;
extern u16 data_02158e94;

s32 func_020977b4(u32, s32);
u8 *func_020978b0(void *, s32);
u8 *func_020978c0(void *, s32);
void func_020978d0(u8 *, s32, s32);
void func_0209778c(s32, s32, s32, s32, s32);
s32 func_02065bfc(void);
s32 func_02065c08(void);
s32 func_020655c4(void);
void func_0206551c(u16);

s32 func_02097488(s32 arg0) {
    SeqEntry *e;
    SeqBuf *q;
    s32 obj;

    if (data_02158e98->f00 == 0) {
        return 1;
    }
    if (data_02158e98->f06 > 0) {
        switch (data_02158e98->f08) {
            case 0:
                e                  = &data_02158e98->seq[data_02158e98->f04];
                data_02158e98->f08 = 1;
                if (e->f10 != 0) {
                    q = (SeqBuf *) func_020977b4(0, 0);
                    func_020978d0(func_020978c0(q, 0), q->f04, 1);
                }
                func_0209778c(e->f00, e->f04, e->f0c, 0, 0);
                break;
            case 1:
                obj = arg0 != 0 ? func_02065bfc() : func_02065c08();
                if (obj != 0) {
                    if (func_020655c4() != 0) {
                        obj = 0;
                    }
                }
                if (obj == 0) {
                    break;
                }
                data_02158e98->f04++;
                if (data_02158e98->f04 >= data_02158e98->f06) {
                    data_02158e98->f08 = 2;
                    data_02158e98->f04 = 0;
                    e                  = &data_02158e98->seq[data_02158e98->f04];
                    if (e->f10 != 0) {
                        q = (SeqBuf *) func_020977b4(0, 0);
                        func_020978d0(func_020978b0(q, 0), q->f04, 1);
                    }
                    func_0209778c(e->f00 + 0x20000, e->f08, e->f0c, 0, 0);
                } else {
                    e = &data_02158e98->seq[data_02158e98->f04];
                    if (e->f10 != 0) {
                        q = (SeqBuf *) func_020977b4(0, 0);
                        func_020978d0(func_020978c0(q, 0), q->f04, 1);
                    }
                    func_0209778c(e->f00, e->f04, e->f0c, 0, 0);
                }
                break;
            case 2:
                obj = arg0 != 0 ? func_02065bfc() : func_02065c08();
                if (obj != 0) {
                    if (func_020655c4() != 0) {
                        obj = 0;
                    }
                }
                if (obj == 0) {
                    break;
                }
                data_02158e98->f04++;
                if (data_02158e98->f04 >= data_02158e98->f06) {
                    data_02158e98->f08 = 3;
                    break;
                }
                e = &data_02158e98->seq[data_02158e98->f04];
                if (e->f10 != 0) {
                    q = (SeqBuf *) func_020977b4(0, 0);
                    func_020978d0(func_020978b0(q, 0), q->f04, 1);
                }
                func_0209778c(e->f00 + 0x20000, e->f08, e->f0c, 0, 0);
                break;
            case 3:
                break;
        }
    }
    if (data_02158e98->f08 == 3) {
        func_0206551c(data_02158e94);
        data_02158e98->f00 = 0;
    }
    return data_02158e98->f04 == data_02158e98->f06;
}
