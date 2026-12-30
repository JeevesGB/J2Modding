// FUN_0093a064 at 0093a064

undefined4 __thiscall FUN_0093a064(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_009423d8(*(int *)(param_1 + 4),param_2,param_3);
  }
  return uVar1;
}

