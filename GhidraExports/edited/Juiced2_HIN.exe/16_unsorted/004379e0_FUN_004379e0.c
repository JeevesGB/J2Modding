// FUN_004379e0 at 004379e0

undefined4 __fastcall FUN_004379e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0056a1a0("movie",0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined4 *)(param_1 + 0x14) = 0x3dcccccd;
  if (iVar1 != 0) {
    FUN_0055ac20(0);
  }
  if (*(int **)(DAT_007a08e8 + 100) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_007a08e8 + 100) + 0x14))(1);
  }
  *(undefined4 *)(param_1 + 0x18) = 1;
  return 1;
}

