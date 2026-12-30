// FUN_0085b941 at 0085b941

void __fastcall FUN_0085b941(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*param_1 == 0) {
    _invalid_parameter_noinfo();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x135) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0x135) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x135);
      iVar4 = *(int *)(iVar3 + 8);
      while (iVar5 = iVar4, cVar1 == '\0') {
        iVar4 = *(int *)(iVar5 + 8);
        cVar1 = *(char *)(iVar4 + 0x135);
        iVar3 = iVar5;
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x135);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0x135);
    }
    if (*(char *)(param_1[1] + 0x135) != '\0') {
      _invalid_parameter_noinfo();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0x135) != '\0') {
      _invalid_parameter_noinfo();
      return;
    }
  }
  return;
}

