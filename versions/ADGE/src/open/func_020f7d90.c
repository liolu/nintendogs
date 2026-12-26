#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk3;

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Unk2;

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
    u8 unk_9e[0x8];
    s16 unk_a6;
    u8 unk_a8[0xe4];
    s32 unk_18c;
} Unk1;

typedef struct {
    u8 unk_00[0x1b0];
    s32 unk_1b0;
} Obj;
s32 func_020a6d60(M2C_UNK);
void func_020f7c5c(M2C_UNK, M2C_UNK);
void func_020ca7a0(M2C_UNK, M2C_UNK);
void func_020a78ac(M2C_UNK, M2C_UNK);
void func_020780c4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ca7ac(M2C_UNK, M2C_UNK);
void func_020a67c0(M2C_UNK);
void func_020f7d90(Unk2 *arg0) {
    s32 i;
    s32 count;
    s32 end;
    s32 v9c;
    s32 vca;
    s32 v18c;
    s32 vmat;
    Unk1 *obj;
    Unk3 *sub;
    s32 p;

    count = func_020a6d60(0x45);
    i     = 0;
    if (count > 0) {
        end  = (s32) arg0 + count * 0xc;
        p    = (s32) arg0;
        vmat = 0;
        v18c = 0;
        v9c  = 0;
        vca  = 0xa;
        do {
            obj                         = (Unk1 *) (((Obj *) p)->unk_1b0);
            obj->unk_9c = (s16) v9c;
            func_020f7c5c((s32) obj, arg0->unk_28);
            if (i == 0) {
                func_020ca7a0((s32) obj, vca);
                obj->unk_18c = v18c;
                obj->unk_a6  = (s16) v18c;
            } else {
                sub = (Unk3 *) M2C_FIELD(end + i * 0xc, s32 *, 0x1a4);
                func_020a78ac((s32) obj, (s32) sub);
                func_020780c4(M2C_FIELD(sub->unk_1c, s32 *, 8), vmat, 8);
                func_020ca7ac((s32) sub, 8);
            }
            func_020a67c0((s32) obj);
            i = (s16) (i + 1);
            p += 0xc;
        } while (i < count);
    }
}
