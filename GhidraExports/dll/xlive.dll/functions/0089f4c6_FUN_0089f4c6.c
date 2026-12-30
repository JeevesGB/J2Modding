// FUN_0089f4c6 at 0089f4c6

undefined4 FUN_0089f4c6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_0089f4a5(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar2 = FUN_0089f315((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else if (iVar1 == 0x7ec) {
    uVar2 = FUN_0089f3fc(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

