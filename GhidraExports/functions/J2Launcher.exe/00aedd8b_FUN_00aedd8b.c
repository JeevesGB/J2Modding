// FUN_00aedd8b at 00aedd8b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall FUN_00aedd8b(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  size_t sVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined *puVar8;
  char *pcVar9;
  undefined1 local_1950 [1024];
  undefined1 local_1550 [385];
  undefined1 local_13cf [256];
  undefined1 local_12cf [256];
  char local_11cf [512];
  undefined1 local_fcf [256];
  undefined1 local_ecf [256];
  undefined4 local_dcf;
  undefined4 local_dcb;
  undefined4 local_dc7;
  undefined4 local_dc3;
  undefined4 local_dbf;
  undefined1 local_db3 [64];
  undefined1 local_d73 [256];
  undefined1 local_c73 [256];
  undefined1 local_b73 [256];
  undefined1 local_a73 [256];
  undefined1 local_973 [256];
  undefined1 local_873 [256];
  undefined1 local_773 [256];
  undefined1 local_673 [256];
  undefined1 local_573 [256];
  undefined1 local_473 [256];
  undefined1 local_373 [256];
  undefined1 local_273 [256];
  undefined1 local_173 [263];
  undefined1 local_6c [32];
  undefined1 local_4c [32];
  undefined1 local_2c [32];
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = 0xaedd98;
  uVar2 = FUN_00aee3b7(&DAT_0041a4e4);
  FUN_00aeba42(param_1,param_2,uVar2);
  for (cVar1 = FUN_00aef4aa(); cVar1 != '\0'; cVar1 = FUN_00aef4b1(cVar1)) {
    iVar3 = FUN_00aef925(cVar1,local_2c,local_4c,local_6c);
    if (iVar3 == 0) {
      puVar8 = &DAT_0041a4b4;
      puVar4 = &DAT_00419d84;
    }
    else {
      FUN_00aeba42(param_1,param_2,&DAT_00419d84,local_4c);
      uVar2 = FUN_00aee3b7(&PTR_DAT_0041a4d0,local_6c);
      FUN_00aeba42(param_1,param_2,uVar2);
      puVar8 = local_2c;
      puVar4 = (undefined *)FUN_00aee3b7(&DAT_0041a4bc,puVar8);
    }
    FUN_00aeba42(param_1,param_2,puVar4,puVar8);
    iVar3 = FUN_00aef6c9(cVar1);
    FUN_00af5b38(cVar1,iVar3,local_1550,local_1950,0x200);
    if (iVar3 != 0) {
      FUN_00716778(iVar3);
    }
    sVar5 = _strlen(local_11cf);
    if (sVar5 != 0) {
      local_8 = *(undefined4 *)(param_1 + 0x218);
      uVar2 = *(undefined4 *)(param_1 + 0x21c);
      uVar6 = FUN_00af44b8(local_11cf);
      piVar7 = (int *)FUN_00aecda1(local_c,local_8,uVar2,uVar6);
      if (*piVar7 == *(int *)(param_1 + 0x21c)) {
        pcVar9 = local_11cf;
        FUN_00af44b8(pcVar9);
        uVar2 = FUN_00af455f(pcVar9);
        uVar2 = FUN_00aeb843(uVar2,pcVar9);
        FUN_00aed8f3(uVar2);
      }
    }
    uVar2 = FUN_00aee3b7(&DAT_0041a498);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_LAB_0041a47c,local_13cf);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041a468,local_12cf);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041a454,local_11cf);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041a43c,local_fcf);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&DAT_0041a424,local_ecf);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041a408,local_dcf);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&DAT_0041a3f0,local_dcb);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&DAT_0041a3d0,local_dc7);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041a3bc,local_dc3);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&DAT_0041a3a0,local_dbf);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041a380,local_db3);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&DAT_0041a364,local_d73);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041a34c);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041a334,local_c73);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041a318,local_b73);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_LAB_0041a2f8,local_a73);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&DAT_0041a2dc,local_973);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041a2c0,local_873);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041a2a0,local_773);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041a280,local_673);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041a260,local_573);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&DAT_0041a244,local_473);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&DAT_0041a228,local_373);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&DAT_0041a208,local_273);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = FUN_00aee3b7(&DAT_0041a1ec,local_173);
    FUN_00aeba42(param_1,param_2,uVar2);
  }
  return 1;
}

