/* compiler: 1.2/b56 */
#include "ctx.h"

typedef struct {
    u16 v;
} Attr;
typedef struct {
    Attr x;
    Attr y;
    u8 w;
    u8 h;
} Area;
typedef struct {
    u8 unk_00[8];
    Area areas[1];
} AreaList;
typedef struct {
    u8 unk_00[4];
    AreaList *areas;
    u8 unk_08[0x294 - 8];
} Screen;
typedef struct {
    u8 unk_00[0xa58];
    Screen screens[2];
    u8 unk_f80[0x34c8 - 0xf80];
    s32 unk_34c8;
    s32 unk_34cc;
} Game;

extern Game *data_021554e8;
extern s32 func_020c461c(AreaList *list);
extern s32 func_020c443c(Attr a, u8 w);
extern s32 func_020c43f4(Attr a, u8 h);

s32 func_020f2c50(s32 id, s32 px, s32 py) {
    s32 active = 0;
    s32 i;
    AreaList *list;
    Area *area;

    switch (id) {
        case 0:
        case 1:
            active = data_021554e8->unk_34c8;
            break;
        case 2:
        case 3:
            active = data_021554e8->unk_34cc;
            break;
    }
    if (active != 0) {
        list = data_021554e8->screens[id].areas;
        area = list->areas;
        for (i = 0; i < func_020c461c(list); i++, area++) {
            s32 x      = func_020c443c(area->x, area->w);
            s32 y      = func_020c43f4(area->y, area->h);
            s32 right  = x + area->w;
            s32 bottom = y + area->h;
            if (x <= px && px <= right && y <= py && py <= bottom) {
                goto end;
            }
        }
        i = -1;
    } else {
        i = -1;
    }
end:
    return i;
}
