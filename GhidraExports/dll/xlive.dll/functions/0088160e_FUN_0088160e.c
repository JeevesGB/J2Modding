// FUN_0088160e at 0088160e

int __thiscall
FUN_0088160e(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  
  param_1[0x416] = param_3;
  param_1[0x417] = param_4;
  param_1[0x418] = param_5;
  param_1[0x10] = 0x5b;
  param_1[0x419] = param_6;
  param_1[0xc] = (int)FUN_00880dba;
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

