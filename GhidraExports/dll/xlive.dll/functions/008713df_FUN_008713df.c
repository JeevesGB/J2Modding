// FUN_008713df at 008713df

void __fastcall FUN_008713df(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 == 0) {
    _invalid_parameter_noinfo();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x15) == '\0') {
    if (*(char *)(*piVar2 + 0x15) == '\0') {
      piVar2 = (int *)FUN_008712eb(*piVar2);
    }
    else {
      while ((piVar2 = (int *)piVar2[1], *(char *)((int)piVar2 + 0x15) == '\0' &&
             (param_1[1] == *piVar2))) {
        param_1[1] = (int)piVar2;
      }
      if (*(char *)(param_1[1] + 0x15) != '\0') goto LAB_00871403;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar1 = piVar2[2];
    param_1[1] = iVar1;
    if (*(char *)(iVar1 + 0x15) != '\0') {
LAB_00871403:
      _invalid_parameter_noinfo();
      return;
    }
  }
  return;
}

