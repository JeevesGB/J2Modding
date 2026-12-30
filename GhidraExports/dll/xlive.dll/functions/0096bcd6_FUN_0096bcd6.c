// FUN_0096bcd6 at 0096bcd6

undefined4 __fastcall FUN_0096bcd6(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_00936e15(0x1800);
    *(int *)(param_1 + iVar2 * 4) = iVar1;
    if (iVar1 == 0) {
      FUN_0096ba3d();
      return 0x8007000e;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0x400;
  FUN_0096bab6(0);
  return 0;
}

