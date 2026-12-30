// FUN_008d4fbc at 008d4fbc

undefined4 * __fastcall FUN_008d4fbc(undefined4 *param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0044e5ec;
  param_1[1] = param_1 + 2;
  FUN_008e7f4f();
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  FUN_008e7ee2();
  FUN_008d4986();
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x71] = param_1 + 0x51;
  *(undefined2 *)(param_1 + 0x72) = 0;
  *(undefined2 *)((int)param_1 + 0x1ca) = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0xf7] = 0;
  DAT_00ab5508 = param_1;
  DVar1 = GetTickCount();
  param_1[0x1e] = DVar1;
  puVar3 = param_1 + 0x12;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x21;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x28;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}

