// FUN_008a7eda at 008a7eda

void __thiscall FUN_008a7eda(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24 [8];
  
  FUN_008a7ea7();
  puVar2 = (undefined4 *)(param_1 + 4);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_24[param_2 * 2] = param_3;
  local_24[param_2 * 2 + 1] = param_4;
  iVar1 = FUN_00540bcf(local_24,0x424,(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 0x20) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

