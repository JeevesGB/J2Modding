// FUN_008be3ac at 008be3ac

void FUN_008be3ac(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    FUN_008c3309(*(int **)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7e1) {
    FUN_008c332e(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7df) {
    FUN_008c339c(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x13) {
    FUN_008c3424(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    FUN_0087a61e(param_1);
  }
  return;
}

