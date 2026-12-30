// FUN_00832202 at 00832202

int FUN_00832202(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  if (*(code **)(*param_1 + 0x14) == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,param_4,param_5);
    if (0 < iVar1) {
      param_1[3] = param_1[3] + param_5;
      param_1[4] = param_1[4] + iVar1;
    }
  }
  return iVar1;
}

