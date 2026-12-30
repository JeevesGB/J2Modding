// FUN_0093be5b at 0093be5b

int FUN_0093be5b(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    FUN_00938bf4(1);
    param_2 = (int *)0x0;
    local_8 = 1;
    iVar3 = FUN_0093b88f(param_1,&param_2,param_4,param_5,param_6,&local_8,0);
    FUN_00938bf4(0);
    iVar2 = (int)param_2;
    if (-1 < iVar3) {
      if ((param_3 == 0) || (param_2 = (int *)FUN_0093b790(param_2,0), -1 < (int)param_2)) {
        iVar3 = FUN_00937f8a(iVar2,DAT_00ab6104);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 8) = local_8;
        }
        *piVar1 = iVar2;
        iVar3 = 0;
      }
      else {
        FUN_00945542(iVar2);
        iVar3 = (int)param_2;
      }
    }
  }
  return iVar3;
}

