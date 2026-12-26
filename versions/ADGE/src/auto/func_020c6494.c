/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    void *unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    void *unk_18;
} Obj;

void func_02080210(M2C_UNK, M2C_UNK);
void func_020c52a8(void);
void func_020c52bc(void);

void func_020c6494(Obj *arg0) {
    void *temp_r6;
    Unk1 *var_r0;

    func_020c52bc();
    var_r0 = (Unk1 *) (arg0->unk_18);
    if (var_r0 != NULL) {
        do {
            temp_r6                       = var_r0->unk_04;
            var_r0->unk_00   = 0;
            var_r0->unk_04 = NULL;
            func_02080210((s32) var_r0, 8);
            var_r0 = (Unk1 *) temp_r6;
        } while (temp_r6 != NULL);
    }
    func_020c52a8();
}
