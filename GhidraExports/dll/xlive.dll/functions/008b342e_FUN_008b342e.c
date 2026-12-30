// FUN_008b342e at 008b342e

undefined4 __thiscall FUN_008b342e(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  *param_3 = 0;
  if (*(int *)(param_1 + 200) == *param_2) {
    FUN_008b2b28();
  }
  else if (*(int *)(param_1 + 0xe0) == *param_2) {
    uVar1 = FUN_008b323f();
  }
  return uVar1;
}

