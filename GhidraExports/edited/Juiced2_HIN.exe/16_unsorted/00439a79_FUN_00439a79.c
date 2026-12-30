// FUN_00439a79 at 00439a79

undefined4 __fastcall FUN_00439a79(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  
  iVar1 = FUN_0056a1a0("movie",0);
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined4 *)(param_1 + 0x14) = 0x3f000000;
  if (iVar1 != 0) {
    FUN_0055ac20(0);
  }
  uVar2 = 0;
  if (*(int **)(DAT_007a08e8 + 100) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_007a08e8 + 100) + 0x14))(1);
    uVar2 = extraout_ECX;
  }
  if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
    FUN_004022c6(uVar2,1);
  }
  return 1;
}

