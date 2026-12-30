// FUN_0051b07e at 0051b07e

undefined4 FUN_0051b07e(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(DAT_007a08e8 + 0x418) == 1) &&
     ((*(int *)(DAT_007a08e8 + 0x434) == 0 || (DAT_007a09f4 == 0)))) {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

