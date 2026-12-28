/* compiler: 1.2/base */
/* func_ov007_02160854 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern char data_ov007_02160a00[];
extern char data_ov007_02160a14[];
extern char data_ov007_02160a24[];
extern char data_ov007_02160a28[];
extern char data_ov007_02160a2c[];
extern char data_ov007_02160a30[];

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

extern s32 func_0207038c(u16 v);
extern BOOL func_020702c8(s32 id, s32 lang, s32 *a, s32 *b);
extern void func_02005ee8(u8 x, u8 y, const char *fmt, ...);

u8 func_ov007_0215e304(u8 line) {
    s32 a;
    s32 b;
    s32 i;
    s32 j;

    if (func_020702c8(0x438, func_0207038c(((Work *) data_ov007_02160c5c)->lang), &a, &b)) {
        func_02005ee8(1, line, data_ov007_02160a00, a, b);
        line++;
    }
    func_02005ee8(1, line, data_ov007_02160a14);
    line++;
    for (i = 0; i < 16; i++) {
        if (((Work *) data_ov007_02160c5c)->names[i] != NULL) {
            func_02005ee8(1, line, data_ov007_02160a24, i);
            for (j = 0; j < 10; j++) {
                func_02005ee8(j + 5, line, data_ov007_02160a28, ((Work *) data_ov007_02160c5c)->names[i][j]);
            }
            func_02005ee8(15, line, data_ov007_02160a2c);
            for (j = 0; j < 10; j++) {
                s32 len = ((Work *) data_ov007_02160c5c)->ents[func_0207038c(((Work *) data_ov007_02160c5c)->lang)]->len;
                func_02005ee8(j + 18, line, data_ov007_02160a30, *(len + (((Work *) data_ov007_02160c5c)->names[i] + j) - 10));
            }
            line++;
        }
    }
    return line;
}
