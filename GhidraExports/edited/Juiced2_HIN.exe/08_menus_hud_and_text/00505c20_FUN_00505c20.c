// FUN_00505c20 at 00505c20

undefined4 __thiscall FUN_00505c20(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined3 extraout_var;
  int iVar6;
  int extraout_EDX;
  ulonglong uVar7;
  
  iVar6 = *(int *)(param_1 + 0x148);
  iVar2 = FUN_0056a1a0("Menu",0);
  iVar3 = FUN_00555d30();
  DAT_007d47c4 = DAT_007d47c4 - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  if (DAT_007d47c4 < 0.0) {
    DAT_007d47c4 = DAT_007d47c4 + 1.0;
  }
  iVar4 = FUN_0056a1a0("BONUS_UNLOCK_INFO",0);
  if (iVar4 != 0) {
    FUN_0047f22c(iVar4 + 0x5c);
  }
  if (*(int *)((int)this + 0x1c) != 0) {
    iVar4 = FUN_0056a1a0("OPTIONAL_TOTAL",0);
    FUN_0047f22c(iVar4 + 0x5c);
  }
  if (*(float *)(iVar3 + 0x10c) != *(float *)((int)this + 0x10)) {
    *(float *)((int)this + 0x10) = *(float *)(iVar3 + 0x10c);
    *(undefined4 *)((int)this + 0x18) = 0xbfc00000;
    FUN_00505ed0((int)this);
  }
  FUN_005062ad((int)this,param_1);
  FUN_0040a185(2,1);
  if (iVar6 == 0xc) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"choose_league");
    return 1;
  }
  if (iVar6 != 5) {
    return 1;
  }
  piVar5 = (int *)FUN_00516b31(-1);
  iVar6 = DAT_007992bc;
  iVar4 = (*piVar5 + 9) * 0x14 + *(int *)(DAT_007992bc + 0x50);
  piVar5[600] = 0;
  if (*(float *)(iVar3 + 0x10c) == 0.0) {
    if (((*(byte *)(*(int *)(iVar4 + 4) + 0x20) & 0x80) != 0) &&
       (bVar1 = FUN_0051f247(*(int *)(iVar6 + 0x50)), CONCAT31(extraout_var,bVar1) == 0)) {
      FUN_005520a0(0,0);
      return 1;
    }
  }
  else if (*(float *)(iVar3 + 0x10c) == -1.0) goto LAB_00505e23;
  FUN_005520a0(0,0);
LAB_00505e23:
  if (*(float *)(iVar3 + 0x10c) == -1.0) {
    DAT_00780204 = 0;
  }
  else {
    uVar7 = FUN_006bc496();
    DAT_00780204 = (int)uVar7 * 0x34 + *(int *)(iVar4 + 4);
    uVar7 = FUN_006bc496();
    if (*(int *)((int)uVar7 * 0x34 + 4 + *(int *)(iVar4 + 4)) == 3) {
      iVar6 = FUN_00516b31(-1);
      *(undefined4 *)(iVar6 + 0x960) = 1;
      if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
        FUN_004f3194("Spectator0",1);
        FUN_005170f9();
      }
    }
  }
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(iVar2 + 0x1c4);
  FUN_0056a540(this,param_1);
  FUN_00551ae0(*(int *)(extraout_EDX + 0xcc),1,"SelEvent");
  return 1;
}

