// FUN_00883c4b at 00883c4b

void FUN_00883c4b(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    FUN_00883673(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7df) {
    FUN_008835df(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7e1) {
    FUN_00883605(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    FUN_0088362b(*(int **)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7e8) {
    FUN_0088364d(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7db) {
    FUN_008836a6(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x800) {
    FUN_009c3739(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    FUN_0087a61e(param_1);
  }
  return;
}

