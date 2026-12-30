// FUN_0097a220 at 0097a220

void __fastcall FUN_0097a220(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param_1;
  if (*(char *)((int)piVar2 + 0x31) == '\0') {
    iVar1 = *piVar2;
    if (*(char *)(*piVar2 + 0x31) == '\0') {
      do {
        iVar3 = iVar1;
        iVar1 = *(int *)(iVar3 + 8);
      } while (*(char *)(iVar1 + 0x31) == '\0');
      *param_1 = iVar3;
      return;
    }
    while ((piVar2 = (int *)piVar2[1], *(char *)((int)piVar2 + 0x31) == '\0' &&
           (*param_1 == *piVar2))) {
      *param_1 = (int)piVar2;
    }
    if (*(char *)((int)piVar2 + 0x31) != '\0') {
      return;
    }
  }
  else {
    piVar2 = (int *)piVar2[2];
  }
  *param_1 = (int)piVar2;
  return;
}

