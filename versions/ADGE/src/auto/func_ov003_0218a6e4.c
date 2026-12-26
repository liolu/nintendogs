/* compiler: 1.2/base */
/* func_ov003_0218c644 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 x, y, z;
} Vec3;
extern void *data_0215a064;
void func_0203e5e8(u8 *obj, s32 v);

BOOL func_ov003_0218a6e4(u8 *p) {
    switch ((s8) p[0x8b]) {
        case 0:
            switch ((s8) p[0x8e]) {
                case 2:
                case 3:
                case 4: {
                    Vec3 v = *(Vec3 *) ((u8 *) data_0215a064 + 0x9c);
                    s32 dx = v.x - *(s32 *) ((p) + 0x2a0);
                    s64 l1 = (s64) dx * *(s32 *) ((p) + 0x18c) + 0x800;
                    s32 dz = v.z - *(s32 *) ((p) + 0x2a8);
                    s64 l2 = (s64) dz * *(s32 *) ((p) + 0x194) + 0x800;
                    if ((s32) (l1 >> 12) + (s32) (l2 >> 12) > 0) {
                        func_0203e5e8((p), (0x37a));
                        return 1;
                    }
                    func_0203e5e8((p), (0x37b));
                    return 1;
                }
                case 0:
                case 1: {
                    Vec3 v = *(Vec3 *) ((u8 *) data_0215a064 + 0x9c);
                    s32 dx = v.x - *(s32 *) ((p) + 0x2a0);
                    s64 l1 = (s64) dx * *(s32 *) ((p) + 0x18c) + 0x800;
                    s32 dz = v.z - *(s32 *) ((p) + 0x2a8);
                    s64 l2 = (s64) dz * *(s32 *) ((p) + 0x194) + 0x800;
                    if ((s32) (l1 >> 12) + (s32) (l2 >> 12) > 0) {
                        func_0203e5e8((p), (0x378));
                        return 1;
                    }
                    func_0203e5e8((p), (0x379));
                    return 1;
                }
                default:
                    return 0;
            }
        case 1: {
            Vec3 v = *(Vec3 *) ((u8 *) data_0215a064 + 0x9c);
            s32 dx = v.x - *(s32 *) ((p) + 0x2a0);
            s64 l1 = (s64) dx * *(s32 *) ((p) + 0x18c) + 0x800;
            s32 dz = v.z - *(s32 *) ((p) + 0x2a8);
            s64 l2 = (s64) dz * *(s32 *) ((p) + 0x194) + 0x800;
            if ((s32) (l1 >> 12) + (s32) (l2 >> 12) > 0) {
                func_0203e5e8((p), (0x378));
                return 1;
            }
            func_0203e5e8((p), (0x379));
            return 1;
        }
        case 2: {
            Vec3 v = *(Vec3 *) ((u8 *) data_0215a064 + 0x9c);
            s32 dx = v.x - *(s32 *) ((p) + 0x2a0);
            s64 l1 = (s64) dx * *(s32 *) ((p) + 0x18c) + 0x800;
            s32 dz = v.z - *(s32 *) ((p) + 0x2a8);
            s64 l2 = (s64) dz * *(s32 *) ((p) + 0x194) + 0x800;
            if ((s32) (l1 >> 12) + (s32) (l2 >> 12) > 0) {
                func_0203e5e8((p), (0x37a));
                return 1;
            }
            func_0203e5e8((p), (0x37b));
            return 1;
        }
        case 3: {
            Vec3 v = *(Vec3 *) ((u8 *) data_0215a064 + 0x9c);
            s32 dx = v.x - *(s32 *) ((p) + 0x2a0);
            s64 l1 = (s64) dx * *(s32 *) ((p) + 0x18c) + 0x800;
            s32 dz = v.z - *(s32 *) ((p) + 0x2a8);
            s64 l2 = (s64) dz * *(s32 *) ((p) + 0x194) + 0x800;
            if ((s32) (l1 >> 12) + (s32) (l2 >> 12) > 0) {
                func_0203e5e8((p), (0x37a));
                return 1;
            }
            func_0203e5e8((p), (0x37b));
            return 1;
        }
        case 4: {
            Vec3 v = *(Vec3 *) ((u8 *) data_0215a064 + 0x9c);
            s32 dx = v.x - *(s32 *) ((p) + 0x2a0);
            s64 l1 = (s64) dx * *(s32 *) ((p) + 0x18c) + 0x800;
            s32 dz = v.z - *(s32 *) ((p) + 0x2a8);
            s64 l2 = (s64) dz * *(s32 *) ((p) + 0x194) + 0x800;
            if ((s32) (l1 >> 12) + (s32) (l2 >> 12) > 0) {
                func_0203e5e8((p), (0x37a));
                return 1;
            }
            func_0203e5e8((p), (0x37b));
            return 1;
        }
        case 5:
            if ((s8) p[0x97] == 4) {
                return 0;
            }
            {
                Vec3 v = *(Vec3 *) ((u8 *) data_0215a064 + 0x9c);
                s32 dx = v.x - *(s32 *) ((p) + 0x2a0);
                s64 l1 = (s64) dx * *(s32 *) ((p) + 0x18c) + 0x800;
                s32 dz = v.z - *(s32 *) ((p) + 0x2a8);
                s64 l2 = (s64) dz * *(s32 *) ((p) + 0x194) + 0x800;
                if ((s32) (l1 >> 12) + (s32) (l2 >> 12) > 0) {
                    func_0203e5e8((p), (0x37a));
                    return 1;
                }
                func_0203e5e8((p), (0x37b));
                return 1;
            }
        default:
            return 0;
    }
}
