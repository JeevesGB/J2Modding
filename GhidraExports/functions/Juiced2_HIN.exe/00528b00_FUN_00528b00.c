// FUN_00528b00 at 00528b00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00528b00(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (*(int *)(param_1 + 0x148) == 5) {
    iVar1 = FUN_0056a1a0("Menu",0);
    DAT_007a0a00 = (uint)(*(int *)(iVar1 + 0x1c4) != 0);
    if (DAT_007a09f4 == 0) {
      if (DAT_007a0a00 == 0) {
        pcVar2 = "Net2_GoldCreateTypeSettings";
      }
      else {
        _DAT_00780094 = 0;
        pcVar2 = "SelectCarMake";
      }
    }
    else {
      pcVar2 = "Net2_CreateCustomRace";
    }
  }
  else {
    if (*(int *)(param_1 + 0x148) != 0xc) {
      return 1;
    }
    iVar1 = FUN_004c974e();
    iVar1 = FUN_004c93dc(iVar1);
    if (iVar1 != 4) {
      iVar1 = FUN_004c974e();
      iVar1 = FUN_004c93dc(iVar1);
      if (iVar1 == 8) {
        pcVar2 = "Net2_PlayerList";
        goto LAB_00528b9e;
      }
    }
    if (DAT_007a09f4 == 0) {
      pcVar2 = "SelEvent";
    }
    else {
      pcVar2 = "Net2_SessionListCustomRace";
    }
  }
LAB_00528b9e:
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar2);
  return 1;
}

