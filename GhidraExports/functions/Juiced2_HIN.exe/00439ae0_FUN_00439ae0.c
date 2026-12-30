// FUN_00439ae0 at 00439ae0

undefined4 FUN_00439ae0(void)

{
  undefined4 extraout_ECX;
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)(DAT_007a08e8 + 100) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_007a08e8 + 100) + 0x14))(0);
    uVar1 = extraout_ECX;
  }
  if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
    FUN_004022c6(uVar1,0);
  }
  return 1;
}

