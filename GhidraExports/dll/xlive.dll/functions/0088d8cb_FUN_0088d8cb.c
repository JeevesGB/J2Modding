// FUN_0088d8cb at 0088d8cb

void FUN_0088d8cb(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x800000b) {
    FUN_009c7af8(param_1);
  }
  else if ((iVar1 == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    FUN_009c6f8d(*(int **)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7e1) {
    FUN_009c76f8(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    FUN_0087a61e(param_1);
  }
  return;
}

