// FUN_00881683 at 00881683

int __thiscall
FUN_00881683(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  
  param_1[0x41a] = param_3;
  param_1[0x41b] = param_4;
  param_1[0x41c] = param_5;
  param_1[0x10] = 0x5b;
  param_1[0x41d] = param_6;
  param_1[0xc] = (int)FUN_00880e4e;
  iVar1 = FUN_00880a7a(param_2,0,0);
  if ((iVar1 == 0) || (iVar1 == 0x3e5)) {
    FUN_0087ff4a(0,0);
  }
  else {
    param_1[0xc] = 0;
    (**(code **)(*param_1 + 0x1c))(0x5b);
  }
  return iVar1;
}

