// FUN_00919531 at 00919531

int __thiscall FUN_00919531(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_70;
  undefined1 local_6c [84];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_00918ec3();
  if (-1 < iVar1) {
    FUN_00915e02();
    uVar2 = FUN_00910ab0(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x28));
    local_c = FUN_00910ab0(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x2c));
    local_18 = 0;
    local_14 = 0;
    local_10 = uVar2;
    local_8 = local_c;
    iVar1 = FUN_009193ad(&local_18,0);
    if ((iVar1 < 0) || (iVar1 = FUN_00918d43(local_6c), iVar1 < 0)) {
      param_2 = iVar1;
      FUN_009165f5();
      iVar1 = param_2;
    }
    else {
      iVar1 = FUN_00918f08(param_2);
      if (-1 < iVar1) {
        FUN_00918c40(0);
        *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(param_2 + 0x38) = uVar2;
        *(int *)(param_2 + 0x3c) = local_70;
        if ((*(int *)(param_2 + 0x98) != 0) && (local_70 < local_8)) {
          *(int *)(param_2 + 0x3c) = local_8;
        }
        *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x3c);
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + *(int *)(param_2 + 0x3c);
        iVar1 = FUN_00918e3b(0);
      }
      FUN_009165f5();
    }
  }
  return iVar1;
}

