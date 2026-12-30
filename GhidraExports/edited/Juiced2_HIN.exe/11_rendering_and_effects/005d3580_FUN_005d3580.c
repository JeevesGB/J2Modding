// FUN_005d3580 at 005d3580

void __thiscall FUN_005d3580(void *this,int *param_1)

{
  int *piVar1;
  
  if (DAT_007a0cec != 0) {
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x170))(piVar1,DAT_007a0cf8);
    return;
  }
  if (DAT_007a0ce8 != 0) {
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x170))(piVar1,DAT_007a0cf0);
    return;
  }
  if (DAT_0076b0b8 != this) {
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    DAT_0076b0b8 = this;
    (**(code **)(*piVar1 + 0x170))(piVar1,*(undefined4 *)(*param_1 + (int)this * 4));
  }
  return;
}

