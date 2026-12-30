// FUN_0090d678 at 0090d678

undefined4 FUN_0090d678(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x800000a) {
    uVar1 = FUN_0090ba25(param_1);
  }
  else if (*(int *)(param_1 + 4) == 0x800000b) {
    uVar1 = FUN_0090cec9(param_1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

