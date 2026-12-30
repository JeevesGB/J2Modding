// FUN_00546210 at 00546210

undefined4 * __thiscall
FUN_00546210(void *this,undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
            ,undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  char *in_EAX;
  
  if (param_6 != 0) {
    param_1[1] = &DAT_007372d4;
    param_1[0x54] = jet::public_interface::IInterface::vftable;
    param_1[0x55] = 0x4001;
  }
  FUN_00545a70(this,in_EAX);
  *param_1 = uiBoxGadget::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = uiBoxGadget::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x14c;
  param_1[0x32] = param_4;
  param_1[0x33] = param_4;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x36] = param_5;
  param_1[0x37] = param_5;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3a] = param_2;
  param_1[0x3b] = param_2;
  param_1[0x3e] = param_3;
  param_1[0x3f] = param_3;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = param_2;
  param_1[0x43] = param_2;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = param_3;
  param_1[0x47] = param_3;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  *(ushort *)(param_1 + 0x4a) = *(ushort *)(param_1 + 0x4a) & 0xffef;
  param_1[0x51] = 0x3f800000;
  param_1[0x52] = 0x3f800000;
  param_1[0x4e] = 0;
  param_1[0x30] = param_1[((uint)param_1[0x3c] < (uint)param_1[0x3d]) + 0x3a];
  uVar1 = param_1[((uint)param_1[0x40] < (uint)param_1[0x41]) + 0x3e];
  param_1[0x4d] = 0;
  param_1[0x31] = uVar1;
  param_1[5] = 1;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0x3f800000;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0x3f800000;
  param_1[0x20] = 0;
  param_1[0x21] = 0x3f800000;
  param_1[0x22] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[0x24] = 0;
  param_1[0x25] = 0x3f800000;
  param_1[0x26] = 0;
  param_1[0x27] = 0x3f800000;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0x19;
  *(undefined2 *)(param_1 + 0x2d) = 3;
  *(undefined2 *)((int)param_1 + 0xb6) = 3;
  *(ushort *)(param_1 + 0x4a) = *(ushort *)(param_1 + 0x4a) & 0xfffe | 0x20;
  param_1[0x2f] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(ushort *)(param_1 + 0x1f) = *(ushort *)(param_1 + 0x1f) & 0xf8b8 | 0x80;
  *(undefined1 *)((int)param_1 + 0x12f) = 0xff;
  *(undefined1 *)((int)param_1 + 0x12e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x12d) = 0xff;
  *(undefined1 *)(param_1 + 0x4b) = 0xff;
  *(ushort *)(param_1 + 0x1f) = *(ushort *)(param_1 + 0x1f) & 0xffcf;
  *(undefined1 *)(param_1 + 0x50) = 0xff;
  *(ushort *)(param_1 + 0x4a) = *(ushort *)(param_1 + 0x4a) & 0xfff5 | 4;
  return param_1;
}

