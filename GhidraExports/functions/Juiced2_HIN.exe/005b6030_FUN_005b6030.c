// FUN_005b6030 at 005b6030

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b6030(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  
  if (param_2 != 0) {
    unaff_ESI[1] = &DAT_007319ec;
    unaff_ESI[0x4b] = jet::public_interface::IInterface::vftable;
    unaff_ESI[0x4c] = 0x4001;
  }
  *unaff_ESI = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -8;
  *unaff_ESI = jet::public_interface::IOrientable::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IOrientable::vftable;
  puVar1 = unaff_ESI + 0x19;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x128;
  unaff_ESI[5] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[2] = 0x3f;
  unaff_ESI[3] = 0x3f;
  unaff_ESI[0x23] = 0x3f800000;
  unaff_ESI[0x1e] = 0x3f800000;
  *puVar1 = 0x3f800000;
  unaff_ESI[0x21] = 0;
  unaff_ESI[0x1d] = 0;
  unaff_ESI[0x22] = 0;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x1f] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0x24] = 0;
  unaff_ESI[0x20] = 0;
  unaff_ESI[0x1c] = 0;
  unaff_ESI[0x2f] = 0x3f800000;
  unaff_ESI[0x2a] = 0x3f800000;
  unaff_ESI[0x25] = 0x3f800000;
  unaff_ESI[0x2d] = 0;
  unaff_ESI[0x29] = 0;
  unaff_ESI[0x2e] = 0;
  unaff_ESI[0x26] = 0;
  unaff_ESI[0x2b] = 0;
  unaff_ESI[0x27] = 0;
  unaff_ESI[0x30] = 0;
  unaff_ESI[0x2c] = 0;
  unaff_ESI[0x28] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0x32] = 0;
  unaff_ESI[0x31] = 0;
  unaff_ESI[0x33] = 0;
  unaff_ESI[0x34] = 0;
  unaff_ESI[0x35] = 0;
  unaff_ESI[0x37] = 0;
  unaff_ESI[0x38] = 0;
  unaff_ESI[0x39] = 0;
  unaff_ESI[0x3a] = 0;
  unaff_ESI[0x3c] = 0;
  unaff_ESI[0x3e] = 0;
  unaff_ESI[0x3d] = 0;
  unaff_ESI[0x41] = 0;
  unaff_ESI[0x40] = 0;
  unaff_ESI[0x42] = 0;
  unaff_ESI[0x45] = param_1;
  unaff_ESI[0x47] = 0;
  unaff_ESI[0x46] = 0;
  unaff_ESI[0x48] = 0;
  unaff_ESI[0x3f] = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0xb] = 0x3f800000;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = 0x3f800000;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x15] = 0x3f800000;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x17] = 0x3f800000;
  puVar1 = (undefined4 *)
           FUN_005cc840((int)puVar1,
                        (undefined8 *)
                        (puVar1 + (uint)((uint)unaff_ESI[0x31] < (uint)unaff_ESI[0x32]) * 0xc));
  _DAT_007a0cbc = _DAT_007a0cbc + 1;
  *puVar1 = 0x3f800000;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0x3f800000;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0x3f800000;
  puVar1[0xb] = 0;
  unaff_ESI[0x44] = 0;
  return;
}

