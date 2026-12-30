// FUN_00930569 at 00930569

int FUN_00930569(undefined4 param_1,undefined2 param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = -0x7ffffffa;
  }
  else {
    if ((*(int *)(param_3 + 0x1c) == 0) && (iVar1 = FUN_0092f811(param_3,param_1), iVar1 < 0)) {
      return iVar1;
    }
    iVar1 = FUN_0092ff68(param_3,param_2);
    if (param_4 != (int *)0x0) {
      *param_4 = iVar1 + 0xf >> 4;
    }
    iVar1 = 0;
  }
  return iVar1;
}

