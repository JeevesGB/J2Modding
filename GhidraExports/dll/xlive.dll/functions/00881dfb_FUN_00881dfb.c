// FUN_00881dfb at 00881dfb

int __thiscall
FUN_00881dfb(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  
  param_1[0x18] = 1;
  param_1[0x1a] = param_2;
  iVar1 = FUN_008800b0(8,0,param_3,param_5,param_6,param_7,param_8,0);
  if (((iVar1 != 0) || (iVar1 = FUN_0088071b(param_4), iVar1 != 0)) && (iVar1 != 0x3e5)) {
    (**(code **)(*param_1 + 0x1c))(0xb2);
    return iVar1;
  }
  FUN_00881d5b(param_4);
  FUN_0087ff4a(0,0);
  return iVar1;
}

