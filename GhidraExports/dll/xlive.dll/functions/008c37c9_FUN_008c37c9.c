// FUN_008c37c9 at 008c37c9

int __thiscall FUN_008c37c9(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"listUser",param_1 + 8);
  if (-1 < iVar1) {
    iVar1 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"navBack",param_1 + 0xc);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x10) = *param_2;
      FUN_008c37b5();
      (**(code **)(*DAT_00a7b3a0 + 4))(7);
    }
  }
  return iVar1;
}

