// FUN_0093d9d2 at 0093d9d2

undefined4 FUN_0093d9d2(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  else if (param_1 < *(uint *)(param_2 + 4)) {
    FUN_0093d4e9(*(undefined4 *)(*(int *)(param_2 + 8) + 4 + param_1 * 8));
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8030000c;
  }
  return uVar1;
}

