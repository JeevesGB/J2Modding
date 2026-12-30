// FUN_0089bf05 at 0089bf05

undefined4 __thiscall FUN_0089bf05(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_0089bc95(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar2;
  }
  if (iVar1 == 0xe) {
    if (**(int **)(param_2 + 0x10) == 1) {
      uVar2 = FUN_0089b846((*(int **)(param_2 + 0x10))[1],param_2 + 8);
      return uVar2;
    }
    if (**(int **)(param_2 + 0x10) == 2) {
      FUN_0089b686();
      FUN_009d047f();
      return 0;
    }
  }
  if (iVar1 == 0x27) {
    uVar2 = FUN_0089ba3a(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar2;
  }
  if (iVar1 != 0x1d) {
    if (iVar1 == 0x1e) {
      uVar2 = FUN_0089bdd7(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
      return uVar2;
    }
    if (iVar1 != 0x7ec) {
      if (iVar1 == 0x1a) {
        (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))(*(int **)(param_1 + 0x2c));
      }
      return 0;
    }
    uVar2 = FUN_0089be81(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar2;
  }
  uVar2 = FUN_0089b64d(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  return uVar2;
}

