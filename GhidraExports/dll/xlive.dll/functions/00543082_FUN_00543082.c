// FUN_00543082 at 00543082

int FUN_00543082(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  
  if ((param_2 & 0x40000000) == 0) {
    iVar1 = FUN_00542ff5(param_2,param_3,param_4);
  }
  else {
    iVar1 = FUN_0054305f(param_3,param_1);
    *param_4 = iVar1;
    iVar1 = (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
  }
  return iVar1;
}

