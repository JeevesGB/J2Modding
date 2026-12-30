// FUN_00528bbb at 00528bbb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00528bbb(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  if (*(int *)(param_1 + 0x148) == 5) {
    iVar1 = FUN_0056a1a0("Menu",0);
    if (*(int *)(iVar1 + 0x1c4) == 0) {
      DAT_007a0a00 = 0;
      pcVar3 = "Net2_GoldCreateTypeSettings";
    }
    else {
      piVar2 = (int *)(*(int *)(DAT_007a9548 + 0x178) + 0x16c);
      *(undefined4 *)(*piVar2 + 0xe4) = 1;
      *(undefined4 *)(*piVar2 + 0xe8) = 1;
      _DAT_00780094 = 0;
      DAT_007a0a00 = 1;
      pcVar3 = "SelectCarMake";
    }
  }
  else {
    if (*(int *)(param_1 + 0x148) != 0xc) {
      return 1;
    }
    pcVar3 = "Net2_ListPlaySessionList";
  }
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar3);
  return 1;
}

