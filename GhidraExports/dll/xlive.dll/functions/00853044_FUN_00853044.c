// FUN_00853044 at 00853044

void __thiscall FUN_00853044(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  iVar1 = **(int **)(param_1 + 0x1f0);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x1f0);
    if (param_1 == -0x1ec) {
      _invalid_parameter_noinfo();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0x1ec) {
      _invalid_parameter_noinfo();
    }
    if (iVar1 == *(int *)(param_1 + 0x1f0)) {
      _invalid_parameter_noinfo();
    }
    cVar3 = FUN_00859d8a(param_2);
    if (cVar3 != '\0') {
      if (iVar1 == *(int *)(param_1 + 0x1f0)) {
        _invalid_parameter_noinfo();
      }
      FUN_00859f2f(0);
      if (iVar1 == *(int *)(param_1 + 0x1f0)) {
        _invalid_parameter_noinfo();
      }
      FUN_00859cb8(0);
    }
    FUN_00851453();
  }
  return;
}

