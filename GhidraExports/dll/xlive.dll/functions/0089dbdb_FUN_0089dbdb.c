// FUN_0089dbdb at 0089dbdb

undefined4 FUN_0089dbdb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = 0;
  }
  else if (iVar1 == 0x7df) {
    uVar2 = FUN_0089d847(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    uVar2 = FUN_0089d8e6(*(int **)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar2 = FUN_0087a61e(param_1);
  }
  return uVar2;
}

