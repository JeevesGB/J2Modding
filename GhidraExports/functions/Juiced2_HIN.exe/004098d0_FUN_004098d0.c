// FUN_004098d0 at 004098d0

void FUN_004098d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x78);
  if (iVar1 != 0) {
    if (param_1 == 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0x3f800000;
      *(undefined4 *)(iVar1 + 0x10) = 0x42200000;
      *(undefined4 *)(iVar1 + 0x14) = 0x42200000;
      if (*(int **)(iVar1 + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x2c) + 0x20))(*(undefined4 *)(iVar1 + 8));
      }
    }
    else {
      FUN_0052e530(1,0x42200000,0x42200000);
    }
  }
  return;
}

