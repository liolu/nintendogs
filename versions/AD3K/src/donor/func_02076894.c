/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

typedef struct {
    u32 flags;       /* 1: scale is one, 4: no translation, 8: load */
    u8 unk4[0x14];
    s32 scale_x;
    s32 scale_y;
    u32 unk20;
    s32 offset_x;
    s32 offset_y;
    u16 width;
    u16 height;
    s32 ratio_x;
    s32 ratio_y;
} TexturePlacement;

typedef struct {
    u32 commands;
    u32 mode_before;
    s32 rows[4][3];
    u32 mode_after;
} MatrixPacket;

void func_02072e24(u32 command, const void *words, u32 count);

/* Build the texture matrix (scale + translation) and send it. */
void func_02076894(const TexturePlacement *placement) {
    MatrixPacket packet;

    if (placement->flags & 8) {
        packet.commands = 0x101710;
    } else {
        packet.commands = 0x101910;
    }
    packet.mode_before = 3;
    packet.mode_after  = 2;
    packet.rows[3][2]  = 0;
    packet.rows[2][2]  = 0;
    packet.rows[2][1]  = 0;
    packet.rows[2][0]  = 0;
    packet.rows[1][2]  = 0;
    packet.rows[1][0]  = 0;
    packet.rows[0][2]  = 0;
    packet.rows[0][1]  = 0;

    if (placement->flags & 4) {
        packet.rows[3][0] = 0;
        packet.rows[3][1] = 0;
        if (placement->flags & 1) {
            packet.rows[0][0] = 0x1000;
            packet.rows[1][1] = 0x1000;
        } else {
            packet.rows[0][0] = placement->scale_x;
            packet.rows[1][1] = placement->scale_y;
        }
    } else if (placement->flags & 1) {
        packet.rows[3][0] = -(placement->offset_x << 4) * placement->width;
        packet.rows[3][1] = -(placement->offset_y << 4) * placement->height;
        packet.rows[0][0] = 0x1000;
        packet.rows[1][1] = 0x1000;
    } else {
        packet.rows[3][0] = -(s32) ((s64) placement->scale_x * placement->offset_x >> 8) * placement->width;
        packet.rows[3][1] = -(s32) ((s64) placement->scale_y * placement->offset_y >> 8) * placement->height;
        packet.rows[0][0] = placement->scale_x;
        packet.rows[1][1] = placement->scale_y;
    }

    if (placement->ratio_x != 0x1000) {
        packet.rows[0][0] = (s32) ((s64) placement->ratio_x * packet.rows[0][0] >> 12);
        packet.rows[3][0] = (s32) ((s64) placement->ratio_x * packet.rows[3][0] >> 12);
    }
    if (placement->ratio_y != 0x1000) {
        packet.rows[1][1] = (s32) ((s64) placement->ratio_y * packet.rows[1][1] >> 12);
        packet.rows[3][1] = (s32) ((s64) placement->ratio_y * packet.rows[3][1] >> 12);
    }
    func_02072e24(packet.commands, (const u32 *) &packet + 1, 14);
}
