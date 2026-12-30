// FUN_0097017c at 0097017c

bool FUN_0097017c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = FUN_0096f6a2(param_1 + 0x834,param_2);
  if ((iVar1 == -1) || (iVar1 = *(int *)(iVar1 * 0x14 + 0x844 + param_1), iVar1 == 0)) {
    iVar1 = -0x3fffffff;
  }
  else {
    iVar1 = FUN_0086b729(iVar1,param_3,param_4,param_5,param_6,param_7);
  }
  return -1 < iVar1;
}

