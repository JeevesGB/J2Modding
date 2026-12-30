// FUN_0050cae3 at 0050cae3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0050cae3(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int unaff_EDI;
  undefined4 uVar3;
  char *pcVar4;
  
  if (*(int *)(in_EAX + 0x34) == 0) {
    *(undefined4 *)(DAT_007a08e8 + 0x4f4) = 0;
    if (*(int *)(in_EAX + 0x40) == 1) {
      *(undefined4 *)(*(int *)(DAT_007992bc + 100) + 0x884) = 0;
      pcVar4 = "career_hub";
    }
    else {
      FUN_005182fd(*(void **)(DAT_007992bc + 100));
      *(undefined4 *)(*(int *)(DAT_007992bc + 100) + 0x884) = 0;
      iVar1 = *(int *)(DAT_007a08e8 + 0x434);
      if (iVar1 != 0) {
        if (DAT_007a09f4 != 0) {
          pcVar4 = "Net2_CustomRaceHub";
          goto LAB_0050cba5;
        }
        if (iVar1 != 0) {
          iVar2 = FUN_004c974e();
          iVar2 = FUN_004c93dc(iVar2);
          if (iVar2 == 4) {
            if (DAT_007a09f8 != 0) {
              pcVar4 = "Net2_SessionListCustomRace";
              goto LAB_0050cba5;
            }
          }
          else if (iVar1 == 0) goto LAB_0050cb90;
          pcVar4 = "Net2_ListPlaySessionList";
          uVar3 = 2;
          goto LAB_0050cba7;
        }
      }
LAB_0050cb90:
      pcVar4 = "SelEvent";
    }
  }
  else {
    _DAT_00780094 = *(undefined4 *)(in_EAX + 0x40);
    FUN_00570060(&DAT_00780064,(char *)(in_EAX + 0x14));
    _DAT_00780098 = *(undefined4 *)(in_EAX + 0x3c);
    pcVar4 = "SelectCarMake";
  }
LAB_0050cba5:
  uVar3 = 1;
LAB_0050cba7:
  FUN_00551ae0(*(int *)(unaff_EDI + 0xcc),uVar3,pcVar4);
  return 1;
}

