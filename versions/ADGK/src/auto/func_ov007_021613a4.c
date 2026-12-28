/* compiler: 1.2/base */
/* func_ov007_021638f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern char data_ov007_02163aa0[];
extern char data_ov007_02163ab4[];
extern char data_ov007_02163ac4[];
extern char data_ov007_02163ac8[];
extern char data_ov007_02163acc[];
extern char data_ov007_02163ad0[];

typedef struct {
    u8 unk_00[4];
    s32 len;            /* 0x04 */
} Ent;

typedef struct {
    u8 unk_00[0x40];
    u8 *names[16];      /* 0x40 */
    Ent *ents[34];      /* 0x80 */
    u8 unk_108[2];
    u16 lang;           /* 0x10a */
} Work;

extern s32 func_0206b3ec(u16 v);
extern BOOL func_0206b328(s32 id, s32 lang, s32 *a, s32 *b);
extern void func_02088fac(u8 x, u8 y, const char *fmt, ...);

u8 func_ov007_021613a4(u8 line) {
    s32 a;
    s32 b;
    s32 i;
    s32 j;

    if (func_0206b328(0x438, func_0206b3ec(((Work *) data_ov007_02163cfc)->lang), &a, &b)) {
        func_02088fac(1, line, data_ov007_02163aa0, a, b);
        line++;
    }
    func_02088fac(1, line, data_ov007_02163ab4);
    line++;
    for (i = 0; i < 16; i++) {
        if (((Work *) data_ov007_02163cfc)->names[i] != NULL) {
            func_02088fac(1, line, data_ov007_02163ac4, i);
            for (j = 0; j < 10; j++) {
                func_02088fac(j + 5, line, data_ov007_02163ac8, ((Work *) data_ov007_02163cfc)->names[i][j]);
            }
            func_02088fac(15, line, data_ov007_02163acc);
            for (j = 0; j < 10; j++) {
                s32 len = ((Work *) data_ov007_02163cfc)->ents[func_0206b3ec(((Work *) data_ov007_02163cfc)->lang)]->len;
                func_02088fac(j + 18, line, data_ov007_02163ad0, *(len + (((Work *) data_ov007_02163cfc)->names[i] + j) - 10));
            }
            line++;
        }
    }
    return line;
}
