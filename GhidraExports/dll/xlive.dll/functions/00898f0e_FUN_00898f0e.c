// FUN_00898f0e at 00898f0e

undefined4 __thiscall FUN_00898f0e(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x5c);
  puVar2 = (undefined4 *)(param_1 + 0x74);
  for (iVar1 = 0x148; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}

