// FUN_005848f0 at 005848f0

void FUN_005848f0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00584a90();
  if (**(int **)(param_1 + 8) != 0) {
    Ordinal_56(*(int **)(param_1 + 8) + 1);
    **(undefined4 **)(param_1 + 8) = 0;
  }
  puVar2 = (undefined4 *)(param_1 + 0x4e4);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(param_1 + 0x980) = 0;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  *(undefined4 *)(param_1 + 0x238) = 7;
  *(undefined4 *)(param_1 + 0x47c) = 1;
  return;
}

