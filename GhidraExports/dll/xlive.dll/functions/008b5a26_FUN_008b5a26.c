// FUN_008b5a26 at 008b5a26

undefined4 __thiscall FUN_008b5a26(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  *param_3 = 1;
  iVar1 = *param_2;
  local_8 = 0;
  if (iVar1 == 0x1d) {
    if (*(int *)(param_1 + 0x24) == 0x3e5) {
      return 0;
    }
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x1d);
    local_8 = *(int *)(param_1 + 0x3c);
    if (local_8 < 0) {
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x58),0);
      FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
      *(undefined4 *)(param_1 + 0x40) = 1;
      FUN_008b565b(local_8,7);
      return 0;
    }
    FUN_0053bdeb(*(undefined4 *)(*(int *)(param_1 + 8) + 0x830),1,param_1 + 0x48);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x82c) = 1;
    FUN_008a7f38(0);
    uVar2 = 0x1f;
  }
  else {
    if (iVar1 == 0x1e) {
      iVar1 = FUN_008a7e6d(&local_8);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x58),0);
      FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x1e);
      *(undefined4 *)(param_1 + 0x20) = 0;
      FUN_008b5622();
      return 0;
    }
    if (iVar1 != 0x1f) {
      return 0;
    }
    iVar1 = FUN_008a7e8a(&local_8);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x1f);
    FUN_008a7eda(*(undefined4 *)(*(int *)(param_1 + 8) + 0x830),*(undefined4 *)(param_1 + 0x48),
                 *(undefined4 *)(param_1 + 0x4c));
    uVar2 = 0x1e;
  }
  FUN_0094a43a(*(undefined4 *)(param_1 + 4),uVar2,100);
  return 0;
}

