// FUN_0092f797 at 0092f797

int FUN_0092f797(int param_1,float param_2,undefined4 param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_4 == 3) {
    param_2 = param_2 * 1.3333334;
  }
  else if (param_4 != 0) {
    return -0x7ffffffa;
  }
  *param_5 = 0;
  if (param_1 == 0) {
    iVar1 = -0x7ffffffa;
  }
  else {
    iVar2 = FUN_00936e15(0x74);
    *param_5 = iVar2;
    if (iVar2 == 0) {
      iVar1 = -8;
    }
    else {
      iVar1 = FUN_0092f71c(param_2,param_3);
      if (iVar1 < 0) {
        FUN_00936e40(iVar2);
        *param_5 = 0;
      }
    }
  }
  return iVar1;
}

