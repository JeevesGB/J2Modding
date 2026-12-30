// FUN_009c06ac at 009c06ac

int FUN_009c06ac(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(*param_1 + 0x20) != 0) && (*(int *)(*param_2 + 0x20) != 0)) {
    iVar2 = *(int *)(*param_2 + 0x14);
    iVar1 = *(int *)(*param_1 + 0x14);
    if (iVar2 != iVar1) {
      return iVar2 - iVar1;
    }
  }
  iVar2 = FUN_009c064c(param_1,param_2);
  return iVar2;
}

