// FUN_00510084 at 00510084

void FUN_00510084(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined3 extraout_var;
  int iVar6;
  int iVar7;
  int extraout_EDX;
  int iVar8;
  undefined4 uStack00000008;
  uint local_18;
  uint local_14;
  
  FUN_0056a1a0("Menu",0);
  iVar2 = FUN_0056a1a0("No_cars",0);
  if (iVar2 != 0) {
    FUN_0047f22c(iVar2 + 0x5c);
  }
  iVar3 = FUN_0056a1a0("No_Opponents",0);
  if (iVar3 != 0) {
    FUN_0047f22c(iVar3 + 0x5c);
  }
  iVar3 = DAT_007988e4;
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    piVar4 = (int *)FUN_00516b31(-1);
    iVar3 = *piVar4;
  }
  iVar5 = *(int *)(DAT_007992bc + 0x54);
  FUN_00555d30();
  piVar4 = (int *)FUN_00520c4d(iVar5);
  iVar8 = extraout_EDX * 0x108 + *piVar4;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar5 = FUN_0056a1a0("Locked",0);
  if (iVar5 != 0) {
    FUN_0047f22c(iVar5 + 0x5c);
    if ((*(int *)(iVar8 + 8) != 0) &&
       (bVar1 = FUN_0051f247(*(int *)(DAT_007992bc + 0x50)), CONCAT31(extraout_var,bVar1) == 0)) {
      *(undefined4 *)(param_1 + 0x1c) = 1;
      FUN_0056a3d0("LOCKED",0);
      uStack00000008 = 0;
      FUN_0047f22c(iVar5 + 0x5c);
      uStack00000008 = 0;
      FUN_0047f22c(iVar2 + 0x5c);
      goto LAB_005103f3;
    }
  }
  iVar5 = FUN_0056a1a0("No_Opponents",0);
  if (iVar5 != 0) {
    FUN_0047f22c(iVar5 + 0x5c);
    if ((*(int *)(iVar8 + 0x28) == 2) && (*(char *)(iVar8 + 0x4c) < '\x02')) {
      uStack00000008 = 0;
      FUN_0047f22c(iVar5 + 0x5c);
      *(undefined4 *)(param_1 + 0x1c) = 1;
      return;
    }
  }
  iVar5 = FUN_0056a1a0("Locked",0);
  if (iVar5 == 0) {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  iVar5 = iVar5 + 0x5c;
  FUN_0047f22c(iVar5);
  FUN_0047f22c(iVar2 + 0x5c);
  FUN_0056a230("LOCKED",0);
  iVar6 = FUN_0051b149(iVar3);
  if ((iVar6 == 0) && (iVar6 = FUN_00516b31(-1), *(int *)(iVar6 + 0x960) == 0)) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
    FUN_0056a3d0("LOCKED",0);
    uStack00000008 = 0;
    FUN_0047f22c(iVar5);
    uStack00000008 = 0;
    FUN_0047f22c(iVar2 + 0x5c);
  }
  else {
    local_14 = (uint)(*(int *)(iVar8 + 0x44) == 2);
    local_18 = (uint)(*(int *)(iVar8 + 0x44) == 1);
    iVar6 = *(int *)(iVar8 + 0x10);
    iVar8 = *(int *)(iVar8 + 0x14);
    iVar7 = FUN_0051b0ac(iVar3,local_18,local_14,iVar6,iVar8);
    if (iVar7 != 0) {
      return;
    }
    iVar7 = FUN_00516b31(-1);
    if (*(int *)(iVar7 + 0x960) != 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x1c) = 1;
    FUN_0056a3d0("LOCKED",0);
    uStack00000008 = 0;
    FUN_0047f22c(iVar5);
    uStack00000008 = 0;
    FUN_0047f22c(iVar2 + 0x5c);
    FUN_00564870(iVar2,-1);
    if ((local_14 != 0) && (iVar5 = FUN_0051b0ac(iVar3,0,local_14,0,0), iVar5 == 0)) {
      FUN_00564870(iVar2,-1);
    }
    if ((local_18 != 0) && (iVar5 = FUN_0051b0ac(iVar3,local_18,0,0,0), iVar5 == 0)) {
      FUN_00564870(iVar2,-1);
    }
    if ((iVar6 != 0) && (iVar5 = FUN_0051b0ac(iVar3,0,0,iVar6,0), iVar5 == 0)) {
      FUN_00564870(iVar2,-1);
    }
    if (iVar8 == 0) {
      return;
    }
    iVar3 = FUN_0051b0ac(iVar3,0,0,0,iVar8);
    if (iVar3 != 0) {
      return;
    }
  }
LAB_005103f3:
  FUN_00564870(iVar2,-1);
  return;
}

