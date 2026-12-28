typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef long long s64;

typedef struct {
    s32 x, y, z;
} UnkVec32;

typedef struct {
    u8 unk_00[0x24];
    u16 unk24;
    u16 unk26;
    u8 unk_28[4];
    s16 unk2c;
    s16 unk2e;
    UnkVec32 unk30;
    UnkVec32 unk3c;
    u8 pad48[12];
    UnkVec32 unk54;
    u8 pad60[12];
    s16 unk6c;
    s16 unk6e;
    s32 unk70;
    s32 unk74;
    s32 unk78;
} Obj0208c3f8;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk1c;
    u8 unk_20[12];
    s32 unk2c;
    u8 unk_30[0xCC];
    u32 unkfc;
} Glob0214ecd8;

extern s32 _s32_div_f(s32, s32);
extern s32 func_020672f4(s32, s32);
extern void func_0206a2ec(s16, s16, s32, s32, s32, s32, s32, void *);
extern void func_0206a154(const UnkVec32 *, const UnkVec32 *, const UnkVec32 *, s32, void *);

extern s32 data_0213d490;
extern Glob0214ecd8 data_0214ecd8;
extern u8 data_0214ece0[];
extern UnkVec32 data_0214ef18;
extern UnkVec32 data_0214ef24;
extern UnkVec32 data_0214ef30;
extern u8 data_0214ed24[];

#pragma opt_propagation off
void func_0208c3f8(Obj0208c3f8 *o) {
    UnkVec32 *dst;
    UnkVec32 *src;

    if (o->unk24 == 1) {
        o->unk70 = func_020672f4(_s32_div_f(o->unk2c << 12, o->unk2e), data_0213d490 + 0x2000);
    }
    func_0206a2ec(o->unk6c, o->unk6e, o->unk70, o->unk74, o->unk78, 0x1000, 0, data_0214ece0);
    data_0214ecd8.unkfc &= ~0x50;
    dst  = &data_0214ef18;
    *dst = o->unk30;
    dst  = &data_0214ef24;
    *dst = o->unk54;
    src  = &o->unk3c;
    dst  = &data_0214ef30;
    *dst = *src;
    func_0206a154(&o->unk30, &o->unk54, src, 0, data_0214ed24);
    data_0214ecd8.unkfc &= ~0xE8;
    if (o->unk24 != 1) {
        return;
    }
    if (o->unk26 & 1) {
        data_0214ecd8.unk1c = (s32) (((s64) data_0214ecd8.unk1c * (data_0213d490 + 0x2000) + 0x800) >> 12);
        data_0214ecd8.unk2c = func_020672f4(data_0213d490 + 0x1000, data_0213d490 - 0x1000);
    } else {
        data_0214ecd8.unk1c = (s32) (((s64) data_0214ecd8.unk1c * (data_0213d490 + 0x2000) + 0x800) >> 12);
        data_0214ecd8.unk2c = func_020672f4(data_0213d490 + 0x1000, 0x1000 - data_0213d490);
    }
}
