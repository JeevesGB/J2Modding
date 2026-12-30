// FUN_00853eb4 at 00853eb4

void __fastcall FUN_00853eb4(int param_1)

{
  int iVar1;
  int local_8;
  int local_4;
  
  FUN_00853677(&local_8,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x1f0);
  if ((local_8 == 0) || (local_8 != param_1 + 0x1ec)) {
    _invalid_parameter_noinfo();
  }
  if (local_4 != iVar1) {
    if (local_8 == 0) {
      _invalid_parameter_noinfo();
    }
    if (local_4 == *(int *)(local_8 + 4)) {
      _invalid_parameter_noinfo();
    }
    FUN_00859f2f(0);
  }
  return;
}

