/* compiler: 1.2/base */
/* func_020ae760 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2a];
    u16 unk_2a;
    u8 unk_2c[0x2];
    u16 unk_2e;
    u16 unk_30;
    u8 unk_32[0xce];
    u16 unk_100;
} Unk1;

typedef struct {
    u8 unk_00[0x8bc];
    s32 unk_8bc;
    s32 unk_8c0;
} Obj;

extern void func_020ad7c8(void *obj, int v);
extern void func_020ad6fc(void *obj, int v);
extern void func_02109238(void);
extern int func_020ab5dc(void);
extern void func_020fddc0(int v);
extern void func_02097b94(int a, int b, int c, int d, int e);
extern BOOL func_0208dda0(void);

void func_020ae760(Unk1 *obj) {
    u8 *st;
    s32 state;
    s32 mode;

    st = data_0215be48;
    st += 0x4000;
    state = ((Obj *) st)->unk_8bc;
    if (state == 1) {
        func_020ad7c8((u8 *) obj, 2);
        func_020ad6fc((u8 *) obj, 0);
        func_02109238();
        return;
    }
    mode = ((Obj *) st)->unk_8c0;
    switch (mode) {
        case 0:
            goto done;
        case 1:
            if (func_020ab5dc() != 0) {
                obj->unk_2e  = 2;
                obj->unk_30  = 0;
                obj->unk_100 = 10;
                func_020fddc0(1);
                return;
            }
            obj->unk_2a = 1;
            func_02097b94(0, 0x44e, 0, 0, 0);
            return;
        case 2:
            func_020ad7c8((u8 *) obj, 12);
            func_020ad6fc((u8 *) obj, 0);
            return;
        case 3:
            func_020ad7c8((u8 *) obj, 7);
            func_020ad6fc((u8 *) obj, 0);
            return;
        case 4:
            if (!func_0208dda0()) {
                obj->unk_2a = 1;
                func_02097b94(2, 0xc81, 0, 0, 0);
                return;
            }
            if (func_020ab5dc() == 0) {
                obj->unk_2a = 1;
                func_02097b94(0, 0x44e, 0, 0, 0);
                return;
            }
            obj->unk_2e  = 2;
            obj->unk_30  = 0;
            obj->unk_100 = 6;
            func_020fddc0(1);
            return;
        case 5:
            if (func_020ab5dc() != 0) {
                func_020ad7c8((u8 *) obj, 8);
                func_020ad6fc((u8 *) obj, 0);
                return;
            }
            break;
        default:
            goto done;
    }
    obj->unk_2a = 1;
    func_02097b94(0, 0x44e, 0, 0, 0);
done:
}
