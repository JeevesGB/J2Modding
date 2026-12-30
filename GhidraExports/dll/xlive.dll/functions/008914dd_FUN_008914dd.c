// FUN_008914dd at 008914dd

undefined4 FUN_008914dd(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    FUN_00890e24();
  }
  else {
    if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
      uVar2 = FUN_0089070e((*(int **)(param_1 + 0x10))[1],param_1 + 8);
      return uVar2;
    }
    if (iVar1 == 0x7ec) {
      uVar2 = FUN_00890dc5(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
      return uVar2;
    }
    if (iVar1 == 0x1e) {
      uVar2 = FUN_0089072b(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
      return uVar2;
    }
  }
  return 0;
}

