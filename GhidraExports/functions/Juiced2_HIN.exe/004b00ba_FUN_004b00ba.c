// FUN_004b00ba at 004b00ba

undefined4 __fastcall FUN_004b00ba(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004a99a3();
  if ((*(int *)(iVar1 + 0x498) == 0) && (*(int *)(param_1 + 0x224) != 0)) {
    FUN_00402486();
    *(int *)(param_1 + 0x224) = 0;
  }
  FUN_004c0b34();
  FUN_004c0a55();
  return 1;
}

