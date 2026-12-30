// FUN_00438d64 at 00438d64

undefined4 FUN_00438d64(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cStack00000007;
  int local_c;
  
  iVar1 = FUN_0056a1a0("Menu",0);
  FUN_00553e80(iVar1);
  iVar2 = FUN_00555830(iVar1,"highscores");
  if (iVar2 != 0) {
    FUN_00554cd0();
  }
  piVar3 = (int *)FUN_004c9916();
  cStack00000007 = *piVar3 == 0;
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  *(uint *)(iVar2 + 8) = (uint)(cStack00000007 == '\0');
  if (**(int **)(DAT_007992bc + 0x24) == 0) {
    FUN_00555b10(iVar1,"cheats");
  }
  iVar2 = (**(code **)(*(int *)*DAT_007a08e8 + 0xc))();
  if (((iVar2 != 1) && (iVar2 = (**(code **)(*(int *)*DAT_007a08e8 + 0xc))(), iVar2 != 2)) &&
     (iVar2 = (**(code **)(*(int *)*DAT_007a08e8 + 8))(), iVar2 != 3)) {
    return 1;
  }
  FUN_00555b10(iVar1,"wire");
  return 1;
}

