// FUN_00464001 at 00464001

undefined4 * __fastcall FUN_00464001(undefined4 *param_1)

{
  undefined4 in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  param_1[2] = in_EAX;
  param_1[1] = 0x4001;
  *param_1 = CCarEffects::vftable;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x49] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[5] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x17] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = param_1[0x18];
  param_1[0x15] = param_1[0x19];
  param_1[0x1b] = 0;
  param_1[0x1c] = param_1[0x14];
  param_1[0x1d] = param_1[0x15];
  param_1[0xf] = 0;
  iVar2 = 4;
  param_1[0x10] = param_1[0x1c];
  param_1[0x11] = param_1[0x1d];
  param_1[0xb] = 0;
  param_1[0xc] = param_1[0x10];
  param_1[0xd] = param_1[0x11];
  param_1[7] = 0;
  param_1[8] = param_1[0xc];
  param_1[9] = param_1[0xd];
  param_1[0x57] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[0x24] = 0x3f800000;
  param_1[0x1f] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x4b] = 0;
  param_1[3] = 0;
  param_1[6] = 0x3f400000;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  puVar1 = param_1 + 0x2f;
  do {
    puVar1[-4] = 0;
    *puVar1 = 0;
    puVar1[4] = 0;
    puVar1[0x1d] = 0;
    puVar1[8] = 0;
    puVar1[0xc] = 0;
    puVar1[0x21] = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}

