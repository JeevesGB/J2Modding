// FUN_0059cea0 at 0059cea0

int FUN_0059cea0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar3 = *(int *)(*param_1 + 4);
  while (iVar3 != 0) {
    iVar2 = __stricmp(*(char **)(iVar3 + 0x10),(char *)*param_2);
    if (iVar2 < 0) {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar1 = iVar3;
      iVar3 = *(int *)(iVar3 + 8);
    }
  }
  if ((iVar1 != *param_1) &&
     (iVar3 = __stricmp((char *)*param_2,*(char **)(iVar1 + 0x10)), -1 < iVar3)) {
    return iVar1;
  }
  return *param_1;
}

