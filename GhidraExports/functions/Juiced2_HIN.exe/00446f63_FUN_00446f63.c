// FUN_00446f63 at 00446f63

undefined4 FUN_00446f63(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x148);
  FUN_004471b6();
  if (iVar1 != 5) {
    iVar1 = FUN_005170b7();
    if (iVar1 == 0) goto LAB_00446f9b;
  }
  FUN_004f98ac("JTV_RaceWinnings");
LAB_00446f9b:
  iVar1 = FUN_004f98d7("JTV_RaceWinnings");
  if (iVar1 == 0) {
    FUN_004f52f6(DAT_007992a8,3);
  }
  return 1;
}

