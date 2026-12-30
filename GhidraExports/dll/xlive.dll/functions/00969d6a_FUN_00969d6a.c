// FUN_00969d6a at 00969d6a

undefined4 __thiscall FUN_00969d6a(uint *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 1;
  }
  else {
    if (param_2 <= *param_1) {
      *param_3 = *(undefined4 *)((param_1[2] - 4) + param_2 * 4);
      return 1;
    }
    uVar1 = 0;
  }
  *param_3 = 0;
  return uVar1;
}

