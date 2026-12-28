/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    s32 unk_3c;
} Obj;

M2C_UNK func_02106d58(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0210e5f4();                            /* extern */
M2C_UNK func_0210e604();                            /* extern */
M2C_UNK func_0210e614();                            /* extern */
M2C_UNK func_0210e624();                            /* extern */
s32 func_02114708();                                /* extern */

void func_02122244(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r0;
    u32 temp_r1;

    temp_r1 = arg1->unk_38;
    switch (temp_r1) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
            break;
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            func_02106d58(arg0, &data_02149de4, &data_02149df8, &data_02149e0c, &data_02149e24);
            func_0210e624();
            arg1->unk_3c = 0x78;
            break;
        case 2:                                         /* switch 1 */
            func_02106d58(arg0, &data_02149e3c, &data_02149e50, &data_02149e64, &data_02149e7c);
            func_0210e614();
            arg1->unk_3c = 0x78;
            break;
        case 3:                                         /* switch 1 */
            func_02106d58(arg0, &data_02149e94, &data_02149ea8, &data_02149ebc, &data_02149ed4);
            temp_r0 = func_02114708();
            switch (temp_r0) {                          /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                    func_0210e604();
                    break;
                case 3:                                     /* switch 2 */
                    func_0210e5f4();
                    break;
            }
            arg1->unk_3c = 0x78;
            break;
    }
    arg1->unk_38 = 0U;
}
