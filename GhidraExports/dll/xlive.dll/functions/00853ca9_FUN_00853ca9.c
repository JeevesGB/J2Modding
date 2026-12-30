// FUN_00853ca9 at 00853ca9

int __thiscall FUN_00853ca9(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d3482;
  local_c = ExceptionList;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffd8;
  if (*(int *)(param_1 + 0x314) == 2) {
    return -0x7fafffb0;
  }
  if (*(char *)(param_1 + 0x22c) == '\0') {
    ExceptionList = &local_c;
    FUN_00853677(&local_18,&param_2);
    iVar3 = *(int *)(param_1 + 0x1f0);
    if ((local_18 == 0) || (local_18 != param_1 + 0x1ec)) {
      _invalid_parameter_noinfo();
    }
    if (local_14 == iVar3) {
      (**(code **)(*param_3 + 0x24))(0x80500015,uVar2);
      ExceptionList = local_c;
      return -0x7fafffeb;
    }
    FUN_00845b29(param_1 + 0x14);
    local_4 = 0;
    if (local_18 == 0) {
      _invalid_parameter_noinfo();
    }
    if (local_14 == *(int *)(local_18 + 4)) {
      _invalid_parameter_noinfo();
    }
    piVar1 = param_3;
    iVar3 = (**(code **)(**(int **)(local_14 + 0x14) + 0x10))(param_3);
    local_4 = 0xffffffff;
    FUN_00845b6b();
    if (iVar3 < 0) {
      ExceptionList = local_c;
      return iVar3;
    }
    (**(code **)(*piVar1 + 0x20))(param_4);
  }
  ExceptionList = local_c;
  return 0;
}

