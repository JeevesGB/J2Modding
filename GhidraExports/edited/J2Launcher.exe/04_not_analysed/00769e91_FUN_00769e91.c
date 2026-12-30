// FUN_00769e91 at 00769e91

int FUN_00769e91(char *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; (param_3 != 0 && (*param_1 != '\0')); param_1 = param_1 + 1) {
    iVar2 = iVar2 + 1;
    param_3 = param_3 + -1;
  }
  iVar1 = FUN_00769e52(param_1,param_2,param_3);
  return iVar1 + iVar2;
}

