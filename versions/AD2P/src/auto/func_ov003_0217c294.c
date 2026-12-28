/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Vec3;

void func_02039448(void *);
void func_02037450(void *, s32);
s32 func_0203567c(void *);
void func_0202fcc0(void *);

void func_ov003_0217c294(void *arg0) {
    u8 *p = (u8 *) arg0;
    u8 *src;

    func_02039448(arg0);
    src                   = ((Obj *) data_021592a8)->unk_1c + 0x30;
    *(Vec3 *) (p + 0x278) = *(Vec3 *) src;
    *(Vec3 *) (p + 0x3B4) = *(Vec3 *) (p + 0x278);
    func_02037450(arg0, 0x300);
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0202fcc0(arg0);
}
