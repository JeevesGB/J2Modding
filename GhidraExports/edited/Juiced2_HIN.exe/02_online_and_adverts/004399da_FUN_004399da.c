// FUN_004399da at 004399da

undefined4 FUN_004399da(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_0056a1a0("ADVERT",0);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
    if (iVar1 == 1) {
      pcVar2 = "THQWirelessAd_Fre";
    }
    else {
      iVar1 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
      if (iVar1 == 2) {
        pcVar2 = "THQWirelessAd_Ger";
      }
      else {
        iVar1 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
        if (iVar1 != 4) {
          return 1;
        }
        pcVar2 = "THQWirelessAd_Spa";
      }
    }
    FUN_00548270(pcVar2);
  }
  return 1;
}

