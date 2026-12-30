// FUN_00556d23 at 00556d23

void __thiscall FUN_00556d23(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00556bf3(*param_1,param_1[0xf],0);
  if (-1 < iVar1) {
    for (iVar1 = 0xe; param_1 = param_1 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
    }
  }
  return;
}

