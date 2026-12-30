// FUN_00872c49 at 00872c49

void FUN_00872c49(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_1c [6];
  
  (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8),local_1c);
  puVar2 = local_1c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

