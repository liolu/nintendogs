#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
} Obj;

typedef struct {
    s32 x[3];
} S12;

extern void func_020d0bbc(void *arg0, void *arg1);
extern void func_020cfe84(void *arg0, void *arg1);
extern s32 func_020bf2e4(void);
extern void func_020d4af4(void *arg0, void *arg1);
void func_020bd0ec(s32 *arg0) {
    Obj *p = (Obj *) (data_0215ca74);

    switch (p->unk_7c) {
        case 0:
        case 4:
        case 7:
            func_020d0bbc((u8 *) p + 0x88, arg0);
            break;
        case 5:
            func_020cfe84((u8 *) p + 0x144, arg0);
            break;
        case 1:
        case 2:
        case 3: {
            s32 r   = func_020bf2e4();
            arg0[0] = 0;
            arg0[1] = 0;
            arg0[2] = r;
            break;
        }
        case 6:
        case 8:
            *(S12 *) arg0 = *(S12 *) ((u8 *) p + 0x30);
            break;
        case 10:
            func_020d4af4((u8 *) p + 0x21C, arg0);
            break;
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
            *(S12 *) arg0 = *(S12 *) ((u8 *) p + 0x30);
            break;
        case 9:
        case 11:
        case 12:
        case 13:
            break;
    }
}
