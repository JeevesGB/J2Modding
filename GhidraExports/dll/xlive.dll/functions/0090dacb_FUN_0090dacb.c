// FUN_0090dacb at 0090dacb

undefined4 FUN_0090dacb(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x800000b) {
    uVar1 = FUN_009107a6(param_1);
  }
  else if (*(int *)(param_1 + 4) == 0x27) {
    uVar1 = FUN_0091026d(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

