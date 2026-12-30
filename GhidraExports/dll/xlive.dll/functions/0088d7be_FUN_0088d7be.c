// FUN_0088d7be at 0088d7be

void __fastcall FUN_0088d7be(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00440ad4;
  if (param_1[0xce] != 0) {
    FUN_00936e40(param_1[0xce]);
  }
  iVar1 = 0;
  if (0 < (int)param_1[0xd2]) {
    do {
      if (*(int *)(param_1[0xd1] + iVar1 * 4) != 0) {
        FUN_0088c2a5(1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[0xd2]);
  }
  FUN_0086ca9b();
  RemoveAll();
  *param_1 = &PTR_FUN_0043e388;
  FUN_009c3d39();
  return;
}

