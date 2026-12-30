// FUN_008c22ae at 008c22ae

undefined4 __thiscall FUN_008c22ae(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"listUser",param_1 + 0x10);
  if (-1 < iVar1) {
    iVar1 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"navBack",param_1 + 0x14);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x18) = *param_2;
      FUN_008c1a56();
      FUN_00939082(*(undefined4 *)(param_1 + 4),L"btnPassportSigninUI",param_1 + 8);
    }
  }
  (**(code **)(*DAT_00a7b3a0 + 4))(6);
  return 0;
}

