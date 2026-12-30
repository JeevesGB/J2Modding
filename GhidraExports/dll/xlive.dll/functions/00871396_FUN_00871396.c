// FUN_00871396 at 00871396

void __fastcall FUN_00871396(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    _invalid_parameter_noinfo();
  }
  iVar1 = param_1[1];
  if (*(char *)(iVar1 + 0x15) != '\0') {
    _invalid_parameter_noinfo();
    return;
  }
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
    iVar1 = FUN_0087134d(*(int *)(iVar1 + 8));
  }
  else {
    while ((iVar1 = *(int *)(iVar1 + 4), *(char *)(iVar1 + 0x15) == '\0' &&
           (param_1[1] == *(int *)(iVar1 + 8)))) {
      param_1[1] = iVar1;
    }
  }
  param_1[1] = iVar1;
  return;
}

