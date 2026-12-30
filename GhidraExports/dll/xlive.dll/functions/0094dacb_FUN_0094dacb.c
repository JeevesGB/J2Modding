// FUN_0094dacb at 0094dacb

undefined4 __thiscall FUN_0094dacb(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    uVar1 = FUN_0094cdf0();
    return uVar1;
  }
  if (param_2 == 1) {
    uVar1 = *(undefined4 *)(param_1 + 0x8c);
  }
  else if (param_2 == 3) {
    uVar1 = *(undefined4 *)(param_1 + 0x10c);
  }
  else if (param_2 == 5) {
    uVar1 = *(undefined4 *)(param_1 + 0x110);
  }
  else if (param_2 == 7) {
    uVar1 = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

