/* compiler: 1.2/base */
#include "ctx.h"

/* Screen data loaded for the sub screen. */
typedef struct {
    s32 unk_00;
    s32 palette;
    s32 chars;
    s32 screen;
} BgData;

typedef struct {
    s32 unk_00;
    s32 images[4];
} ImageSet;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 sprites[4][0x28];
} Screen;

extern u8 *data_02154940;

extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020d9754(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);

void func_020f641c(Screen *s) {
    BgData *bg = (BgData *) (data_02154940 + 0xff60);
    ImageSet *set;

    func_020ef69c(0, 0);
    func_020ef6c8(0, bg->palette);
    func_020ef4f8(0, bg->chars);
    func_020ef4a4(0, bg->screen);
    set = (ImageSet *) (data_02154940 + 0x4218);
    func_020d9754(s->sprites[0], 0, 2, 14, 2, set->images[0], 0, 0);
    func_020d9754(s->sprites[1], 0, 2, 17, 2, set->images[1], 0, 0);
    func_020d9754(s->sprites[2], 0, 2, 19, 2, set->images[2], 0, 0);
    func_020d9754(s->sprites[3], 0, 2, 22, 2, set->images[3], 0, 0);
    s->unk_00 = 0;
    s->unk_04 = 1;
}
