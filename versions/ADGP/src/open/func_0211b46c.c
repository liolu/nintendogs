#include "m2c.h"

extern s32 data_0215be44;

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
} Unk_0211b46c;

typedef struct {
    s16 v[5];
} TblA_0211b46c;

typedef struct {
    s16 v[9];
} TblB_0211b46c;

typedef struct {
    TblA_0211b46c a;
    TblB_0211b46c b;
} Tbl_0211b46c;

extern Unk_0211b46c data_0214b2d0[];
extern TblA_0211b46c data_0214cf50;
extern TblB_0211b46c data_0214cf5c;
extern s32 func_02080e7c(void);

void func_0211b46c(s32 arg0) {
    s16 ta[5];
    s16 tb[3][3];
    Unk_0211b46c *p;
    u32 r;
    s32 row;
    s32 col;

    p                     = data_0214b2d0;
    *(TblA_0211b46c *) ta = data_0214cf50;
    *(TblB_0211b46c *) tb = data_0214cf5c;
    data_0215be44         = func_02080e7c();

    for (; p->id != -1; p++) {
        if ((p->unk_0x14 & 0x3F) == 0) {
            continue;
        }
        r             = data_0215be44 * 0x10DCD + 1;
        data_0215be44 = r;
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
            r             = data_0215be44 * 0x10DCD + 1;
            data_0215be44 = r;
            if (tb[row][col] <= (u16) ((((u32) (u16) r) * 100) >> 16)) {
                p->unk_0x16 = 0;
            }
        }
    }
}
