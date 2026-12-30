// FUN_00881350 at 00881350

int __thiscall FUN_00881350(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  param_1[0x10] = 0x5b;
  iVar1 = FUN_00880a7a(param_2,param_3,param_4);
  if ((iVar1 == 0) || (iVar1 == 0x3e5)) {
    FUN_0087ff4a(0,0);
  }
  else {
    param_1[0xc] = 0;
    (**(code **)(*param_1 + 0x1c))(0x5b);
  }
  return iVar1;
}

