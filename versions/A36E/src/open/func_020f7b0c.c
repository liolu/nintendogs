#include "m2c.h"

extern s32 data_02154adc;

typedef struct {
    u16 unk_0x00;       /* 0x00 */
    s16 unk_0x02;       /* 0x02 */
    s16 id;             /* 0x04 */
    u8 unk_06[0x6];
    u16 unk_0x0C;       /* 0x0C */
    u8 unk_0e[0x6];
    u16 unk_0x14;       /* 0x14 */
    s16 unk_0x16;       /* 0x16 */
    u8 unk_18[0x8];
} Unk_020f7b0c;

typedef struct {
    s16 v[5];
} TblA_020f7b0c;

typedef struct {
    s16 v[9];
} TblB_020f7b0c;

typedef struct {
    TblA_020f7b0c a;
    TblB_020f7b0c b;
} Tbl_020f7b0c;

extern Unk_020f7b0c data_02145bcc[];
extern TblA_020f7b0c data_0214788c;
extern TblB_020f7b0c data_02147898;
extern s32 func_02080198(void);

void func_020f7b0c(s32 arg0) {
    s16 ta[5];
    s16 tb[3][3];
    Unk_020f7b0c *p;
    u32 r;
    s32 row;
    s32 col;

    p                     = data_02145bcc;
    *(TblA_020f7b0c *) ta = data_0214788c;
    *(TblB_020f7b0c *) tb = data_02147898;
    data_02154adc         = func_02080198();

    for (; p->id != -1; p++) {
        if ((p->unk_0x14 & 0x3F) == 0) {
            continue;
        }
        r             = data_02154adc * 0x10DCD + 1;
        data_02154adc = r;
        p->unk_0x16   = ta[(u16) ((((u32) (u16) r) * 5) >> 16)];
        if ((p->unk_0x14 & 0x38) != 0) {
            col = 0;
            row = (arg0 >= 0x2710) ? 2 : ((arg0 >= 0x12C) ? 1 : 0);
            if (p->unk_0x14 & 0x20) {
                col = 2;
            } else if (p->unk_0x14 & 0x10) {
                col = 1;
            } else if (p->unk_0x14 & 0x8) {
                col = 0;
            }
            r             = data_02154adc * 0x10DCD + 1;
            data_02154adc = r;
            if (tb[row][col] <= (u16) ((((u32) (u16) r) * 100) >> 16)) {
                p->unk_0x16 = 0;
            }
        }
    }
}
