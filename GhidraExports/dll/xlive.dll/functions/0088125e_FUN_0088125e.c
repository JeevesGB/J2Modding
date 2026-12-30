// FUN_0088125e at 0088125e

undefined4 __fastcall FUN_0088125e(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (*(int *)(DAT_00a7900c + 0x6f8) != 0) {
    iVar1 = FUN_0087ff27();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_0097922b(*(undefined4 *)(DAT_00a7900c + 0x6b0),*(undefined4 *)(DAT_00a7900c + 0x6b4)
                         ,param_1 + 0x4c,*(undefined4 *)(param_1 + 0x44),param_1 + 4);
    if ((iVar1 != 0) && (iVar1 != 0x3e5)) {
      return 0;
    }
    *(code **)(param_1 + 0x30) = FUN_008809c3;
    FUN_0087ff4a(0,0);
  }
  return 1;
}

