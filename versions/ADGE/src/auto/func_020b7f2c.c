/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk4;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk3;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

s32 func_020b81d8(s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */

void func_020b7f2c(s32 *arg0, Unk1 *arg1, Obj *arg2, s32 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8,
                   Unk2 *arg9) {
    Unk3 *sp18;
    Unk4 *sp14;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r2_5;
    s32 temp_r2_6;

    sp14 = (Unk4 *) arg0;
    sp18 = (Unk3 *) arg3;
    if (arg5 == arg4) {
        if (arg6 == arg7) {
            temp_r2                   = arg2->unk_00;
            temp_r0                   = arg1->unk_00;
            arg9->unk_00 = func_020b81d8(temp_r0, temp_r0, temp_r2, temp_r2, arg5, arg5, arg6, arg6, arg8);
            temp_r2_2                 = arg2->unk_04;
            temp_r0_2                 = arg1->unk_04;
            arg9->unk_04 =
                func_020b81d8(temp_r0_2, temp_r0_2, temp_r2_2, temp_r2_2, arg5, arg5, arg6, arg6, arg8);
            temp_r2_3 = arg2->unk_08;
            temp_r0_3 = arg1->unk_08;
            arg9->unk_08 =
                func_020b81d8(temp_r0_3, temp_r0_3, temp_r2_3, temp_r2_3, arg5, arg5, arg6, arg6, arg8);
            return;
        }
        temp_r0_4 = arg1->unk_00;
        arg9->unk_00 =
            func_020b81d8(temp_r0_4, temp_r0_4, arg2->unk_00, *arg3, arg5, arg5, arg6, arg7, arg8);
        temp_r0_5                 = arg1->unk_04;
        arg9->unk_04 = func_020b81d8(temp_r0_5, temp_r0_5, arg2->unk_04, sp18->unk_04,
                                                  arg5, arg5, arg6, arg7, arg8);
        temp_r0_6                 = arg1->unk_08;
        arg9->unk_08 = func_020b81d8(temp_r0_6, temp_r0_6, arg2->unk_08, sp18->unk_08,
                                                  arg5, arg5, arg6, arg7, arg8);
        return;
    }
    if (arg6 == arg7) {
        temp_r2_4 = arg2->unk_00;
        arg9->unk_00 =
            func_020b81d8(*arg0, arg1->unk_00, temp_r2_4, temp_r2_4, arg4, arg5, arg6, arg6, arg8);
        temp_r2_5                 = arg2->unk_04;
        arg9->unk_04 = func_020b81d8(sp14->unk_04, arg1->unk_04, temp_r2_5, temp_r2_5,
                                                  arg4, arg5, arg6, arg6, arg8);
        temp_r2_6                 = arg2->unk_08;
        arg9->unk_08 = func_020b81d8(sp14->unk_08, arg1->unk_08, temp_r2_6, temp_r2_6,
                                                  arg4, arg5, arg6, arg6, arg8);
        return;
    }
    arg9->unk_00 =
        func_020b81d8(*arg0, arg1->unk_00, arg2->unk_00, *arg3, arg4, arg5, arg6, arg7, arg8);
    arg9->unk_04 = func_020b81d8(sp14->unk_04, arg1->unk_04, arg2->unk_04,
                                              sp18->unk_04, arg4, arg5, arg6, arg7, arg8);
    arg9->unk_08 = func_020b81d8(sp14->unk_08, arg1->unk_08, arg2->unk_08,
                                              sp18->unk_08, arg4, arg5, arg6, arg7, arg8);
}
