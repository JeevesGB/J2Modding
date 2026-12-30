// FUN_00937f8a at 00937f8a

undefined4 FUN_00937f8a(int param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && (iVar1 = FUN_0093eb31(param_1,param_2), iVar1 != 0)) {
    param_2 = 0;
    iVar1 = FUN_0093e5b3(iVar1,&param_2);
    if (-1 < iVar1) {
      return param_2;
    }
  }
  return 0;
}

