// FUN_0050acbd at 0050acbd

void FUN_0050acbd(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int unaff_EDI;
  char *pcVar3;
  
  iVar1 = DAT_007a08e8;
  *(undefined4 *)(DAT_007a08e8 + 0x4f4) = 0;
  if (*(int *)(in_EAX + 0x3c) == 0) {
    if (*(int *)(iVar1 + 0x434) != 0) {
      if (DAT_007a09f8 == 0) {
        iVar2 = FUN_004c974e();
        iVar2 = FUN_004c93dc(iVar2);
        if (iVar2 == 4) {
          pcVar3 = "Net2_CreateGameSettings";
          goto LAB_0050ad35;
        }
      }
      if ((*(int *)(iVar1 + 0x434) != 0) && (DAT_007a09f4 != 0)) {
        pcVar3 = "Net2_CustomRaceHub";
        goto LAB_0050ad35;
      }
    }
    pcVar3 = "SelEvent";
  }
  else {
    pcVar3 = "career_hub";
    *(undefined4 *)(*(int *)(DAT_007992bc + 100) + 0x884) = 0;
  }
LAB_0050ad35:
  FUN_00551ae0(*(int *)(unaff_EDI + 0xcc),1,pcVar3);
  return;
}

