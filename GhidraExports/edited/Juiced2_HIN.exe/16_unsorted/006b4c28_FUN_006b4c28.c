// FUN_006b4c28 at 006b4c28

int __cdecl FUN_006b4c28(int *param_1,byte *param_2,int param_3)

{
  int iVar1;
  
  if ((1 < param_1[1]) || (iVar1 = FUN_006b3a07((int)param_1,2), iVar1 == 0)) {
    FUN_006b3dc2(param_1);
    while (0 < param_3) {
      param_3 = param_3 + -1;
      iVar1 = FUN_006b4b5f(param_1,8,param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(uint *)param_1[3] = *(uint *)param_1[3] | (uint)*param_2;
      param_2 = param_2 + 1;
      *param_1 = *param_1 + 1;
    }
    FUN_006b3894(param_1);
    iVar1 = 0;
  }
  return iVar1;
}

