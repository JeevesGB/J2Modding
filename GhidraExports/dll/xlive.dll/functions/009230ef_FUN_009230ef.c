// FUN_009230ef at 009230ef

undefined4 __thiscall FUN_009230ef(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x1c8);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) | 0x20;
  return 0;
}

