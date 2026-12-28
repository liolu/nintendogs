/* compiler: 1.2/base */
#include "ctx.h"

/* Joint animation result: flags, scale data, 3x3 rotation, translation. */
typedef struct {
    u32 flag;
    s32 scale[9];
    s32 rot[9];
    s32 trans[3];
} JointResult;

typedef struct {
    u16 flag;
    s16 m00;
} NodeData;

typedef struct {
    u16 unitSize;
    u16 ofsName;
    u8 data[4];
} DictEntry;

typedef struct {
    u8 unk_00[6];
    u16 ofsEntry;
} NodeInfo;

typedef struct {
    u8 unk_00[0x10];
    void *jointAnm;
    s32 (*jointBlend)(JointResult *, void *, u32);
    u8 unk_18[0x1c];
    JointResult *recJoint;
} RenderObj;

typedef struct RenderState {
    u8 *c;
    RenderObj *obj;
    u32 flag;
    u8 unk_0c[0xa8];
    JointResult *joint;
    u8 unk_b8[0x1c];
    NodeInfo *nodeInfo;
    u8 unk_d8[0x10];
    void (*calcScale)(JointResult *, s32 *, u8 *, u32);
    void (*sendJoint)(JointResult *);
} RenderState;

typedef struct {
    s16 id;
    u16 unk_02;
    u8 *res;
    void (*callback)(RenderState *, u32 *);
} NodeEnt;

typedef struct {
    u8 unk_00[0x5c];
    NodeEnt *nodes;
} Model;

typedef struct {
    u8 unk_00[0x1c];
    Model *model;
    u16 flag;
} Scene;

extern Scene *data_027c0364;
extern u32 data_027c0368[];
extern u32 data_027c0374[];
extern const u8 data_0212fd58[][4];
extern void func_02077dc4(u32 op, const u32 *args, u32 num);
extern void func_0206d2ac(s32 *mtx);
extern s32 func_0206ab00(u32 *mtx);
extern void func_02067b94(u32 *src, u32 *dst);
extern void func_02077fc0(void);
extern void func_0206cfe0(const void *src, void *dst, u32 size);

static inline NodeData *GetNodeData(const NodeInfo *info, u32 idx) {
    DictEntry *e = (DictEntry *) ((u8 *) info + info->ofsEntry);
    return (NodeData *) ((u8 *) info + *(u32 *) (e->data + e->unitSize * idx));
}

/* Display list command "node description": computes and sends the matrix of one joint. */
void func_01ffe6a0(RenderState *rs, u32 opt) {
    u32 *mtx;
    u32 len;
    JointResult result;
    JointResult *joint;
    u32 idx;
    s32 cached;
    NodeEnt *ent;

    len = 4;
    if (rs->flag & 0x400) {
        if (opt == 0x40 || opt == 0x60) {
            len++;
        }
        if (opt == 0x20 || opt == 0x60) {
            len++;
            if (!(rs->flag & 0x100)) {
                u32 arg = rs->c[4];
                func_02077dc4(0x14, &arg, 1);
            }
        }
        rs->c += len;
        return;
    }
    if (opt == 0x40 || opt == 0x60) {
        u32 arg;
        len++;
        if (opt == 0x40) {
            arg = rs->c[4];
        } else {
            arg = rs->c[5];
        }
        if (!(rs->flag & 0x100)) {
            func_02077dc4(0x14, &arg, 1);
        }
    }
    joint     = &result;
    rs->joint = joint;
    idx       = rs->c[1];
    if (rs->obj->recJoint != NULL) {
        joint  = &rs->obj->recJoint[idx];
        cached = (rs->flag & 0x80) ? 0 : 1;
    } else {
        cached = 0;
    }
    if (!cached) {
        joint->flag = 0;
        if (rs->obj->jointAnm != NULL && rs->obj->jointBlend(joint, rs->obj->jointAnm, idx)) {
            NodeData *node = GetNodeData(rs->nodeInfo, idx);
            s32 *p         = (s32 *) (node + 1);
            if (idx != 0 && (data_027c0364->flag & 4)) {
                if (node->flag & 1) {
                    joint->flag |= 4;
                } else {
                    joint->trans[0] = p[0];
                    joint->trans[1] = p[1];
                    joint->trans[2] = p[2];
                }
            }
        } else {
            NodeData *node = GetNodeData(rs->nodeInfo, idx);
            u8 *p          = (u8 *) (node + 1);
            if (node->flag & 1) {
                joint->flag |= 4;
            } else {
                joint->trans[0] = ((s32 *) p)[0];
                joint->trans[1] = ((s32 *) p)[1];
                joint->trans[2] = ((s32 *) p)[2];
                p += 12;
            }
            if (node->flag & 2) {
                joint->flag |= 2;
            } else if (node->flag & 8) {
                s32 a;
                s32 b;
                u32 pivot = (node->flag & 0xf0) >> 4;
                a         = ((s16 *) p)[0];
                b         = ((s16 *) p)[1];
                func_0206d2ac(joint->rot);
                joint->rot[pivot]                   = (node->flag & 0x100) ? -0x1000 : 0x1000;
                joint->rot[data_0212fd58[pivot][0]] = a;
                joint->rot[data_0212fd58[pivot][1]] = b;
                if (node->flag & 0x200) {
                    b = -b;
                }
                joint->rot[data_0212fd58[pivot][2]] = b;
                if (node->flag & 0x400) {
                    a = -a;
                }
                joint->rot[data_0212fd58[pivot][3]] = a;
                p += 4;
            } else {
                joint->rot[0] = node->m00;
                joint->rot[1] = ((s16 *) p)[0];
                joint->rot[2] = ((s16 *) p)[1];
                joint->rot[3] = ((s16 *) p)[2];
                joint->rot[4] = ((s16 *) p)[3];
                joint->rot[5] = ((s16 *) p)[4];
                joint->rot[6] = ((s16 *) p)[5];
                joint->rot[7] = ((s16 *) p)[6];
                joint->rot[8] = ((s16 *) p)[7];
                p += 16;
            }
            rs->calcScale(joint, (s32 *) p, rs->c, node->flag);
        }
    }
    rs->joint = joint;
    if (!(rs->flag & 0x100)) {
        rs->sendJoint(rs->joint);
    }
    rs->joint = NULL;
    ent       = &data_027c0364->model->nodes[(s16) rs->c[1]];
    if (ent->callback != NULL) {
        u32 clip[16];
        mtx = data_027c0374;
        func_02077fc0();
        *(vu32 *) 0x04000400 = 0x151110;
        *(vu32 *) 0x04000400 = 0;
        while (func_0206ab00(clip)) {
        }
        func_02067b94(clip, mtx);
        ent->callback(rs, mtx);
        func_0206cfe0(data_027c0368, (void *) 0x04000400, 0x48);
    }
    if (opt == 0x20 || opt == 0x60) {
        len++;
        if (!(rs->flag & 0x100)) {
            u32 arg = rs->c[4];
            func_02077dc4(0x13, &arg, 1);
        }
    }
    rs->c += len;
}
