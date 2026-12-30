// FUN_0091e192 at 0091e192

int __thiscall FUN_0091e192(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_1[0x27] == 0) {
    param_1[0x28] = param_3;
    (**(code **)(*param_1 + 0x98))();
    param_1[0x2f] = 0;
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    if ((param_1[0x2d] != 0) || (iVar1 = (**(code **)(*param_1 + 0x4c))(param_2), -1 < iVar1)) {
      param_1[0x27] = param_1[0x27] + 1;
      if (param_3 == 0) {
        FUN_0091a6f8();
      }
      iVar1 = (**(code **)(*param_1 + 0x14))(1);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = -0x7fff0001;
  }
  return iVar1;
}

