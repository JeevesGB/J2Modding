// FUN_0089ddac at 0089ddac

undefined4 FUN_0089ddac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_0089dc2c(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar2 = FUN_0089db61((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else if (iVar1 == 0x27) {
    uVar2 = FUN_0089da91(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

