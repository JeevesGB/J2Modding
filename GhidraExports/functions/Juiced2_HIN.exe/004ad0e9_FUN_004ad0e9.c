// FUN_004ad0e9 at 004ad0e9

undefined4 FUN_004ad0e9(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (*(int *)(param_1 + 0x148) == 5) {
    iVar1 = FUN_00555d30();
    iVar1 = __stricmp((char *)(iVar1 + 0x110),"create_race");
    if (iVar1 == 0) {
      pcVar2 = "multi_modesel_multi";
    }
    else {
      iVar1 = FUN_00555d30();
      iVar1 = __stricmp((char *)(iVar1 + 0x110),"go_race");
      if (iVar1 != 0) goto LAB_004ad160;
      pcVar2 = "multi_main_multi";
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar2);
  }
  else if (*(int *)(param_1 + 0x148) != 0xc) {
    return 1;
  }
LAB_004ad160:
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"multi_main_multi");
  return 1;
}

