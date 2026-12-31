/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x7c];
    s32 unk_7c;
} Obj;

typedef struct {
    s32 x[3];
} S12;

extern void func_0207e704(void *arg0, void *arg1);
extern void func_0207da40(void *arg0, void *arg1);
extern s32 func_0206d93c(void);
extern void func_02082964(void *arg0, void *arg1);
void func_0206b754(s32 *arg0) {
    Obj *p = (Obj *) (data_0214b688);

    switch (p->unk_7c) {
        case 0:
        case 6:
            func_0207e704((u8 *) p + 0x88, arg0);
            break;
        case 4:
            func_0207da40((u8 *) p + 0x144, arg0);
            break;
        case 1:
        case 2:
        case 3: {
            s32 r   = func_0206d93c();
            arg0[0] = 0;
            arg0[1] = 0;
            arg0[2] = r;
            break;
        }
        case 5:
        case 7:
            *(S12 *) arg0 = *(S12 *) ((u8 *) p + 0x30);
            break;
        case 9:
            func_02082964((u8 *) p + 0x21C, arg0);
            break;
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
            *(S12 *) arg0 = *(S12 *) ((u8 *) p + 0x30);
            break;
        case 8:
        case 10:
        case 11:
        case 12:
            break;
    }
}
