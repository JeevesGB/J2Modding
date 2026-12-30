// FUN_004ec48f at 004ec48f

undefined4 __thiscall FUN_004ec48f(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_2 < *(uint *)(param_1 + 8)) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

