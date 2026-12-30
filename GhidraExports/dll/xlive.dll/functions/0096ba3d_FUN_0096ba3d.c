// FUN_0096ba3d at 0096ba3d

undefined4 __fastcall FUN_0096ba3d(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x21c) = 0;
  iVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (iVar1 != 0) {
      FUN_00936e40(iVar1);
    }
    *(undefined4 *)(param_1 + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x80);
  return 0;
}

