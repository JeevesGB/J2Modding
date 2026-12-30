// FUN_004ae7ed at 004ae7ed

undefined4 __thiscall FUN_004ae7ed(void *this,int *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar2 = __strlwr(pcVar2);
  iVar3 = __stricmp(pcVar2,"DRIFT");
  piVar1 = *(int **)((int)this + 4);
  if (iVar3 == 0) {
    *(undefined4 *)(((piVar1[1] - *piVar1) / 0x38) * 0x38 + -8 + *piVar1) = 1;
  }
  else {
    *(undefined4 *)(((piVar1[1] - *piVar1) / 0x38) * 0x38 + -8 + *piVar1) = 0;
  }
  return 1;
}

