/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x16];
    u16 unk_16;
} Obj;

void func_020bbf80(M2C_UNK);
void func_020bc024(void);
void func_020bc044(void);
void func_020bc064(M2C_UNK);
M2C_UNK func_020bc4d0(void);

void func_02106260(Obj *arg0) {
    s32 temp_r0;
    u16 temp_r0_2;
    u16 temp_r0_3;
    u16 temp_r0_4;

    temp_r0 = func_020bc4d0();
    switch (temp_r0) {                              /* switch 1; irregular */
        case 7:                                         /* switch 1 */
            temp_r0_2 = arg0->unk_16;
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    func_020bc064(0);
                    return;
                case 1:                                     /* switch 2 */
                    func_020bc064(1);
                    return;
            }
            break;
        case 10:                                        /* switch 1 */
            temp_r0_3 = arg0->unk_16;
            switch (temp_r0_3) {                        /* switch 3; irregular */
                case 0:                                     /* switch 3 */
                    func_020bc044();
                    return;
                case 1:                                     /* switch 3 */
                    func_020bc024();
                    return;
            }
            break;
        case 14:                                        /* switch 1 */
            temp_r0_4 = arg0->unk_16;
            switch (temp_r0_4) {                        /* switch 4; irregular */
                case 0:                                     /* switch 4 */
                    func_020bbf80(1);
                    return;
                case 2:                                     /* switch 4 */
                    func_020bbf80(0);
                    return;
            }
            break;
    }
}
