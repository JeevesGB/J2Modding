// FUN_008d1608 at 008d1608

undefined4 * __fastcall FUN_008d1608(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_008780e8(6);
  param_1[0x14] = 0;
  *param_1 = &PTR_FUN_0044e408;
  *(undefined1 *)(param_1 + 0x15) = 0;
  puVar2 = param_1 + 0xc;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}

