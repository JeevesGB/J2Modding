// FUN_00881daa at 00881daa

int __thiscall FUN_00881daa(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  param_1[0x10] = 0x3e;
  param_1[0xc] = (int)&LAB_00881c80;
  iVar1 = FUN_00880a7a(param_2,0,0);
  if ((iVar1 == 0) || (iVar1 == 0x3e5)) {
    FUN_0087ff4a(0,0);
  }
  else {
    param_1[0xc] = 0;
    (**(code **)(*param_1 + 0x1c))(0x3e);
  }
  return iVar1;
}

