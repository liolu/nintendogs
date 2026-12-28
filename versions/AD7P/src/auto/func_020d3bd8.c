/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
    u8 unk_06[0x52];
    s32 unk_58;
    s16 unk_5c;
} Obj;

M2C_UNK func_020bc4d0(void);
M2C_UNK func_020c90c0(M2C_UNK);
void func_020c9bcc(M2C_UNK, M2C_UNK);

void func_020d3bd8(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (func_020bc4d0() == 0xA) {
        arg0->unk_00 = 0;
        temp_r0      = arg0->unk_00;
        switch (temp_r0) {                          /* switch 1; irregular */
            case 0:                                     /* switch 1 */
                arg0->unk_04 = 0;
                return;
            case 1:                                     /* switch 1 */
                arg0->unk_5c = (s16) func_020c90c0(-1);
                return;
            case 2:                                     /* switch 1 */
                arg0->unk_5c = (s16) func_020c90c0(-1);
                func_020c9bcc((s32) arg0 + 8, (s32) arg0->unk_5c);
                arg0->unk_58 = 0;
                return;
        }
    } else {
        if (func_020bc4d0() != 0xB) {
            return;
        }
        arg0->unk_00 = 2;
        temp_r0_2    = arg0->unk_00;
        switch (temp_r0_2) {                        /* switch 2; irregular */
            case 0:                                     /* switch 2 */
                arg0->unk_04 = 0;
                return;
            case 1:                                     /* switch 2 */
                arg0->unk_5c = (s16) func_020c90c0(-1);
                return;
            case 2:                                     /* switch 2 */
                arg0->unk_5c = (s16) func_020c90c0(-1);
                func_020c9bcc((s32) arg0 + 8, (s32) arg0->unk_5c);
                arg0->unk_58 = 0;
                return;
        }
    }
}
