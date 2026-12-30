// FUN_009cdc7e at 009cdc7e

undefined4 __thiscall FUN_009cdc7e(int *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < (uint)param_1[2]) {
    uVar1 = *(undefined4 *)(*param_1 + param_2 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

