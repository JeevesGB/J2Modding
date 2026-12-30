// FUN_00b82db8 at 00b82db8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __thiscall
FUN_00b82db8(undefined4 param_1,undefined2 *param_2,int param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  if ((param_2 == (undefined2 *)0x0) || (param_3 == 0)) {
    param_2 = (undefined2 *)0x0;
  }
  else {
    *param_2 = 0;
    iVar1 = (*_DAT_10011044)(param_5,0,param_3,0xffffffff,param_2,param_4,param_1);
    if (iVar1 == 0) {
      param_2 = (undefined2 *)0x0;
    }
  }
  return param_2;
}

