// FUN_009b2b68 at 009b2b68

undefined4 __thiscall FUN_009b2b68(undefined4 *param_1,ushort *param_2,uint param_3)

{
  undefined4 uVar1;
  
  *param_1 = param_2;
  if ((param_3 < 7) || ((uint)*param_2 != param_3 - 2)) {
    uVar1 = 0;
  }
  else {
    param_1[1] = param_3 - 7;
    uVar1 = 1;
  }
  return uVar1;
}

