/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xc];
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
} Res;

typedef struct {
    s32 active;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    u8 *screens[2];
    s32 unk_18;
    s32 unk_1c;
} Bg;

extern u8 *data_02154940;
extern u8 *func_020eb1dc(s32 a, void *b);
extern Res *func_02006b9c(u8 *a);
extern Res *func_02006b68(u8 *a);
extern s32 func_020731d4(u8 *a, u8 **b);

/* Loads a background: characters, palette and two screens */
void func_020d9bb4(s32 file, void *palName, void *charName, void *scr0, void *scr1) {
    s32 i;
    Bg *bg = (Bg *) (data_02154940 + 0xc34);
    u8 *pal;
    u8 *chr;
    u8 *scr[2];
    u8 *data;
    Res *r;

    pal        = func_020eb1dc(file, palName);
    chr        = func_020eb1dc(file, charName);
    scr[0]     = func_020eb1dc(file, scr0);
    scr[1]     = func_020eb1dc(file, scr1);
    r          = func_02006b9c(chr);
    bg->unk_08 = r->unk_14;
    bg->unk_04 = r->unk_10;
    r          = func_02006b68(pal);
    bg->unk_0c = r->unk_0c;
    bg->unk_18 = 0;
    bg->unk_1c = 0;
    for (i = 0; i < 2; i++) {
        if (func_020731d4(scr[i], &data) != 0) {
            scr[i] = data + 12;
        }
        bg->screens[i] = scr[i];
    }
    bg->active = 1;
}
