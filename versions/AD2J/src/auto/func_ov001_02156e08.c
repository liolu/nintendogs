/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 scroll;
    s32 alpha;
    u8 unk_24[0xc13c - 0x24];
    s32 unk_c13c;
    u8 unk_c140[0xc];
    s32 row;
    s32 col;
    u8 unk_c154[0x18];
    u32 *chr[14][1];
    void *pal[14][1];
    s32 dirty;
} Work;

typedef struct {
    u16 count;
    void *data;
} Oam;

typedef struct {
    u8 unk_00[0xa50];
    Oam *unk_a50;
    Oam *unk_a54;
} Disp;

extern Work *data_ov001_02158ba0;
extern Disp *data_021554e8;

void func_0209b3d0(volatile u16 *reg, s32 a, s32 b, s32 ev1, s32 ev2);
void func_020b04cc(void *p, s32 size);
void func_0209c72c(void *src, s32 ofs, s32 size);
void func_020acd54(s32 a, s32 b, void *c, s32 d);
void func_0209cb2c(void *p, s32 ofs, s32 size);
void func_0209cac4(void *p, s32 ofs, s32 size);

void func_ov001_02156e08(void) {
    s32 i;
    s32 j;
    s32 ofs;
    u32 v;

    if (data_ov001_02158ba0 == NULL) {
        return;
    }
    *(volatile u32 *) 0x4001014 = (-data_ov001_02158ba0->scroll >> 12) & 0x1ff;
    *(volatile u32 *) 0x4001018 = (-data_ov001_02158ba0->scroll >> 12) & 0x1ff;
    func_0209b3d0((volatile u16 *) 0x4001050, 4, 2, data_ov001_02158ba0->alpha >> 12, 16 - (data_ov001_02158ba0->alpha >> 12));
    if (data_ov001_02158ba0->dirty) {
        func_020b04cc(data_ov001_02158ba0->chr[data_ov001_02158ba0->row][data_ov001_02158ba0->col], 0xc000);
        for (i = 0; i < 192; i++) {
            for (j = 0; j < 64; j++) {
                ofs = i * 256 + j * 4;
                v   = data_ov001_02158ba0->chr[data_ov001_02158ba0->row][data_ov001_02158ba0->col][ofs >> 2] | 0x80808080;
                func_0209c72c(&v, ofs, 4);
            }
        }
        func_020acd54(15, 256, data_ov001_02158ba0->pal[data_ov001_02158ba0->row][data_ov001_02158ba0->col], 256);
        data_ov001_02158ba0->dirty = 0;
    }
    func_0209b3d0((volatile u16 *) 0x4000050, 8, 4, data_ov001_02158ba0->unk_c13c >> 12,
                  16 - (data_ov001_02158ba0->unk_c13c >> 12));
    func_0209cb2c(data_021554e8->unk_a50->data, 0, data_021554e8->unk_a50->count * 8);
    func_0209cac4(data_021554e8->unk_a54->data, 0, data_021554e8->unk_a54->count * 8);
}
