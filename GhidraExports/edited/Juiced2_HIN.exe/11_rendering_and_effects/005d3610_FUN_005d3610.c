// FUN_005d3610 at 005d3610

void FUN_005d3610(int param_1)

{
  int *piVar1;
  int in_EAX;
  undefined4 uVar2;
  
  if (DAT_007a0cec != 0) {
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x1ac))(piVar1,DAT_007a0cfc);
    return;
  }
  if (DAT_007a0ce8 != 0) {
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x1ac))(piVar1,DAT_007a0cf4);
    return;
  }
  if (DAT_0076b0bc != in_EAX) {
    if (in_EAX == -1) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xc) + in_EAX * 4);
    }
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    DAT_0076b0bc = in_EAX;
    (**(code **)(*piVar1 + 0x1ac))(piVar1,uVar2);
  }
  return;
}

