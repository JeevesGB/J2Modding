// FUN_009124e8 at 009124e8

undefined4 __thiscall FUN_009124e8(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 4) == 0) {
    uVar1 = FUN_00918660(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (*(int *)(param_2 + 4) == 5) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_009123d9(param_2);
  }
  return uVar1;
}

