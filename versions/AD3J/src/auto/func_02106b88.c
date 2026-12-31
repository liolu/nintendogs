/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} SeqEntry;

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    u8 pad_a[0x2];
    SeqEntry seq[1];
} SeqPlayer;

typedef struct {
    u8 pad_0[0x4];
    s32 unk_04;
    u8 pad_8[0x8];
    s32 unk_10;
    s32 unk_14;
} SeqBuf;

extern SeqPlayer *data_021569f0;
extern u16 data_021569e8;

s32 func_02106e64(u32, s32);
u8 *func_02106f60(void *, s32);
u8 *func_02106f70(void *, s32);
void func_02106f80(u8 *, s32, s32);
void func_02106e3c(s32, s32, s32, s32, s32);
s32 func_02096868(void);
s32 func_02096874(void);
s32 func_02096248(void);
void func_020961a0(u16);

s32 func_02106b88(s32 arg0) {
    SeqEntry *e;
    SeqBuf *q;
    s32 obj;

    if (data_021569f0->unk_06 > 0) {
        switch (data_021569f0->unk_08) {
            case 0:
                e                     = &data_021569f0->seq[data_021569f0->unk_04];
                data_021569f0->unk_08 = 1;
                if (e->unk_10 != 0) {
                    q = (SeqBuf *) func_02106e64(0, 0);
                    func_02106f80(func_02106f70(q, 0), q->unk_04, 1);
                }
                func_02106e3c(e->unk_00, e->unk_04, e->unk_0c, 0, 0);
                break;
            case 1:
                obj = arg0 != 0 ? func_02096868() : func_02096874();
                if (obj == 0) {
                    break;
                }
                data_021569f0->unk_04++;
                if (data_021569f0->unk_04 >= data_021569f0->unk_06) {
                    data_021569f0->unk_08 = 2;
                    data_021569f0->unk_04 = 0;
                    e                     = &data_021569f0->seq[data_021569f0->unk_04];
                    if (e->unk_10 != 0) {
                        q = (SeqBuf *) func_02106e64(0, 0);
                        func_02106f80(func_02106f60(q, 0), q->unk_04, 1);
                    }
                    func_02106e3c(e->unk_00 + 0x20000, e->unk_08, e->unk_0c, 0, 0);
                } else {
                    e = &data_021569f0->seq[data_021569f0->unk_04];
                    if (e->unk_10 != 0) {
                        q = (SeqBuf *) func_02106e64(0, 0);
                        func_02106f80(func_02106f70(q, 0), q->unk_04, 1);
                    }
                    func_02106e3c(e->unk_00, e->unk_04, e->unk_0c, 0, 0);
                }
                break;
            case 2:
                obj = arg0 != 0 ? func_02096868() : func_02096874();
                if (obj == 0) {
                    break;
                }
                data_021569f0->unk_04++;
                if (data_021569f0->unk_04 >= data_021569f0->unk_06) {
                    data_021569f0->unk_08 = 3;
                    break;
                }
                e = &data_021569f0->seq[data_021569f0->unk_04];
                if (e->unk_10 != 0) {
                    q = (SeqBuf *) func_02106e64(0, 0);
                    func_02106f80(func_02106f60(q, 0), q->unk_04, 1);
                }
                func_02106e3c(e->unk_00 + 0x20000, e->unk_08, e->unk_0c, 0, 0);
                break;
            case 3:
                break;
        }
    }
    if (data_021569f0->unk_08 == 3) {
        func_020961a0(data_021569e8);
        data_021569f0->unk_00 = 0;
    }
    return data_021569f0->unk_04 == data_021569f0->unk_06;
}
