// FUN_004e65b6 at 004e65b6

int __thiscall FUN_004e65b6(int *param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 < 0xc9) {
    if (param_2 < 0x32) {
      param_2 = 0x32;
    }
  }
  else {
    param_2 = 200;
  }
  FUN_004e5440();
  iVar1 = FUN_00543191(0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004e4c08();
  }
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_004e4c1e(param_2);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*param_1 + 4))();
    }
  }
  return iVar1;
}

