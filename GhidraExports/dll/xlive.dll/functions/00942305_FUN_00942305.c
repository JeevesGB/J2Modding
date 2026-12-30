// FUN_00942305 at 00942305

undefined4 FUN_00942305(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  param_1 = 0;
  do {
    if (iVar1 == param_2) {
      return 1;
    }
  } while ((iVar1 != 0) && (iVar2 = FUN_0093e58e(iVar1,&param_1), iVar1 = param_1, -1 < iVar2));
  return 0;
}

