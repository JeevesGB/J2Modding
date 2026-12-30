// FUN_0050511f at 0050511f

int FUN_0050511f(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_005044b3(param_1,param_2);
  if (iVar1 == 0) {
    *param_3 = 0;
    iVar2 = -0x7ff8fff2;
  }
  else {
    *param_3 = iVar1;
    iVar2 = FUN_00505077();
    if (iVar2 != 0) {
      FUN_00503f63(iVar1);
    }
  }
  return iVar2;
}

