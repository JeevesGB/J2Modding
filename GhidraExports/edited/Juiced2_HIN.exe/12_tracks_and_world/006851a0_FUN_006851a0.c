// FUN_006851a0 at 006851a0

void FUN_006851a0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1;
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 200) = 0;
    if (((DAT_007a0ae0 != 0) && (DAT_007a1004 == (int *)0x0)) && (DAT_007abea8 != (int *)0x0)) {
      FUN_00639400(DAT_007abea8,&param_1,"crowds",0,1,3);
      DAT_007a1004 = FUN_0052e1d0(DAT_007a0ae0,&param_1);
      FUN_0040c332(&param_1);
    }
    if (DAT_007a0ff8 == 0) {
      FUN_00684ae0();
      FUN_0056e550();
      FUN_0056e7d0();
      puVar2 = (undefined4 *)FUN_0056e950(0x14);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0056ef40();
        *puVar2 = crowdSkinMgr::ThreadCmd_SetCrowdSkinInitialised::vftable;
        puVar2[4] = iVar1;
      }
      FUN_0056e870();
    }
  }
  return;
}

