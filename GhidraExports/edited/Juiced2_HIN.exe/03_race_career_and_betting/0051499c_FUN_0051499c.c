// FUN_0051499c at 0051499c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0051499c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  iVar2 = *(int *)(param_1 + 0x148);
  iVar1 = FUN_004f98d7("JTV_LeaguePromotion");
  if (iVar1 == 0) {
    FUN_0056a4c0(extraout_ECX,param_1);
    if (iVar2 == 5) {
      iVar2 = FUN_0056a1a0("MSG_MENU",0);
      if ((*(int *)(iVar2 + 0x1c4) == 0) && (*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40) != 0)) {
        _DAT_007800a0 = 0;
        _DAT_00780094 = 1;
        _DAT_00780098 = *(uint *)**(undefined4 **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40) >> 8 & 0x7f
        ;
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"SelectCarMake");
      }
      else {
        _DAT_00780098 = 0xffffffff;
        _DAT_007800a0 = 0;
        _DAT_00780094 = 2;
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"SelectCarMake");
      }
      FUN_005520a0(0,0);
    }
  }
  return 1;
}

