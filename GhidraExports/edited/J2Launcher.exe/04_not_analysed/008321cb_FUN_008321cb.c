// FUN_008321cb at 008321cb

int FUN_008321cb(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  if (*(code **)(*param_1 + 0x10) == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3,param_4,param_5);
    if (0 < iVar1) {
      param_1[1] = param_1[1] + param_5;
      param_1[2] = param_1[2] + iVar1;
    }
  }
  return iVar1;
}

