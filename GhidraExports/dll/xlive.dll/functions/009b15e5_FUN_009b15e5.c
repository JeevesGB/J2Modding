// FUN_009b15e5 at 009b15e5

undefined4 __thiscall FUN_009b15e5(undefined4 *param_1,ushort *param_2,uint param_3)

{
  undefined4 uVar1;
  
  *param_1 = param_2;
  if ((param_3 < 0x15) || ((uint)*param_2 != param_3 - 2)) {
    uVar1 = 0;
  }
  else {
    param_1[1] = param_3 - 0x15;
    uVar1 = 1;
  }
  return uVar1;
}

