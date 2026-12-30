// FUN_0061d0fe at 0061d0fe

int FUN_0061d0fe(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_3 == (int *)0x0)) {
    iVar1 = 3;
  }
  else {
    FUN_0061d0bd(param_1);
    if (param_2 == (undefined4 *)0x0) {
      iVar1 = 5;
    }
    else {
      iVar1 = FUN_0061cb5a(*param_2);
      *param_3 = iVar1;
      iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
    }
  }
  return iVar1;
}

