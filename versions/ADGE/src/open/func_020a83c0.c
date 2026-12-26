#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
    u8 unk_9a[0x22];
    s32 unk_bc;
    s32 unk_c0;
    s32 unk_c4;
    u8 unk_c8[0x9a];
    s16 unk_162;
    s32 unk_164;
    u8 unk_168[0x8];
    s32 unk_170;
    s32 unk_174;
    s32 unk_178;
    u8 unk_17c[0xc];
    s32 unk_188;
} Obj;

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

typedef struct {
    s32 f[12];
} M2C_S48;

s32 func_01ffdb08(s16);
void func_02027168(s32, void *, s32);
s32 func_02034ca4(s32);
void func_020a85bc(void *);
void func_020a883c(void *, void *);
void func_020a8ac8(void *, s32, void *);
void func_01ff810c(void *, void *, void *);
s32 func_02033ec4(s32);
void func_02028188(s32);

void func_020a83c0(Obj *arg0) {
    M2C_S12 val;
    M2C_S48 work;
    s32 handle;
    s32 old;

    handle = func_01ffdb08(arg0->unk_98);
    if (handle == 0) {
        return;
    }
    func_02027168(handle, &work, 0xc);
    switch (func_02034ca4(handle)) {
        case 3:
            func_020a85bc(arg0);
            return;
        case 2:
            func_020a883c(arg0, &val);
            if (arg0->unk_164 != 0) {
                if (func_02033ec4(handle) != 0) {
                    arg0->unk_162 = 6;
                }
            }
            arg0->unk_164 = 0;
            break;
        case 0:
        case 1:
        default:
            func_020a8ac8(arg0, func_01ffdb08(arg0->unk_98), &val);
            func_01ff810c((u8 *) (u8 *) arg0 + 0x130, &work, (u8 *) (u8 *) arg0 + 0xc8);
            if (arg0->unk_164 == 0) {
                if (func_02033ec4(handle) != 0) {
                    arg0->unk_162 = 6;
                }
            }
            arg0->unk_164 = 1;
            break;
    }
    if (arg0->unk_162 > 0) {
        arg0->unk_162--;
        old                          = arg0->unk_170;
        arg0->unk_bc = old + (s32) (((s64) (val.f0 - old) * 0x400 + 0x800) >> 12);
        old                          = arg0->unk_174;
        arg0->unk_c0 = old + (s32) (((s64) (val.f1 - old) * 0x400 + 0x800) >> 12);
        old                          = arg0->unk_178;
        arg0->unk_c4 = old + (s32) (((s64) (val.f2 - old) * 0x400 + 0x800) >> 12);
        return;
    }
    M2C_FIELD(arg0, M2C_S12 *, 0xbc) = val;
    if (arg0->unk_188 != 0) {
        return;
    }
    func_02028188(handle);
    arg0->unk_188 = 1;
}
