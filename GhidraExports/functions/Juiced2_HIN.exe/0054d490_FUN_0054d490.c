// FUN_0054d490 at 0054d490

undefined4 __fastcall FUN_0054d490(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + -0x1ac);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + -0x1ac) = 0;
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + -0x280) + 8) + param_1 + -0x264) != 0) {
    FUN_005ef040();
  }
  return 1;
}

