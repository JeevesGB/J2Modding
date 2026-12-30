// FUN_008be55d at 008be55d

undefined4 * __thiscall FUN_008be55d(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0043ddfc;
  param_1[1] = 0;
  param_1[2] = 3;
  FUN_0050763f();
  *param_1 = &PTR_FUN_0044d5c4;
  param_1[4] = &PTR_LAB_0044d588;
  param_1[0x16] = param_2;
  param_1[0x17] = 0xff;
  param_1[0x18] = 1;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  uVar1 = FUN_0053bd7b();
  param_1[0x2b] = uVar1;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  *(undefined1 *)(param_1 + 0x8b) = 0xfe;
  param_1[0x8c] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0xa3] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  FUN_008c0589();
  param_1[0x156] = 0;
  param_1[0x157] = 0;
  puVar3 = param_1 + 0x8d;
  DAT_00a7b3a0 = param_1;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0xffffffff;
  param_1[0xa9] = 0xffffffff;
  param_1[0xaa] = 0xffffffff;
  param_1[0xab] = 0xffffffff;
  return param_1;
}

