// FUN_005f3ea0 at 005f3ea0

int FUN_005f3ea0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int iVar3;
  
  iVar2 = *in_EAX;
  iVar1 = *(int *)(*in_EAX + 4);
  while (iVar1 != 0) {
    iVar3 = __stricmp((char *)*param_1,*(char **)(iVar1 + 0x10));
    if (iVar3 < 0) {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar1 + 8);
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
  }
  return iVar2;
}

