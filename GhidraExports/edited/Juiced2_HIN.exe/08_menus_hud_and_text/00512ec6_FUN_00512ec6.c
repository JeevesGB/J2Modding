// FUN_00512ec6 at 00512ec6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00512ec6(void *this,int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined3 extraout_var;
  undefined4 *puVar7;
  float fVar8;
  int local_1c;
  
  FUN_0056a1a0("Menu",0);
  iVar3 = FUN_00555d30();
  iVar4 = (int)(DAT_007954f8 - *(float *)(iVar3 + 0x10c));
  iVar3 = *(int *)(param_1 + 0x148);
  FUN_004a8b2b();
  FUN_004a919e((int)this + 0x14,0);
  iVar5 = DAT_007a08e8;
  fVar8 = *(float *)((int)this + 0x10) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 2.0;
  *(float *)((int)this + 0x10) = fVar8;
  if (fVar8 < 0.0) {
    *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  }
  local_1c = 0;
  do {
    iVar1 = *(int *)(*(int *)(*(int *)((int)this + 0x74) + 0x24 + local_1c) + 0x84);
    FUN_0047f22c(iVar1 + 0x5c);
    FUN_00418ad5(iVar1);
    local_1c = local_1c + 0x4c;
  } while (local_1c < 0x2f8);
  iVar1 = *(int *)(*(int *)(*(int *)((int)this + 0x44) * 0x4c + 0x24 + *(int *)((int)this + 0x74)) +
                  0x84);
  FUN_0047f22c(iVar1 + 0x5c);
  FUN_00418ad5(iVar1);
  if ((*(int *)(iVar5 + 0x434) != 0) && (iVar5 = FUN_005131aa(), iVar5 != 0)) {
    return 1;
  }
  if ((iVar3 == 3) || (iVar3 == 4)) {
    *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  }
  iVar5 = DAT_007992bc;
  if (iVar3 == 0xc) {
    iVar1 = *(int *)(DAT_007992bc + 100);
    *(undefined4 *)(iVar1 + 0x884) = 0;
    *(undefined4 *)(iVar1 + 0x888) = 1;
    *(undefined4 *)(*(int *)(iVar5 + 100) + 0x884) = 0;
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"career_hub");
  }
  if (iVar3 == 2) {
    iVar5 = *(int *)((int)this + 0x44);
    if (8 < iVar5) {
      return 1;
    }
    if (*(int *)((int)this + 0x94) + 3 <= iVar5) {
      FUN_004b9cb3("SELECT",(int *)((int)this + 0x74),0.0,-0.0 - *(float *)((int)this + 0x4c));
      *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + 1;
    }
    FUN_004b9dc0(iVar5 + 1,0);
  }
  if (iVar3 == 1) {
    if (*(int *)((int)this + 0x44) < 1) {
      return 1;
    }
    iVar5 = *(int *)((int)this + 0x44) + -1;
    if (iVar5 < *(int *)((int)this + 0x94)) {
      FUN_004b9cb3("SELECT",(int *)((int)this + 0x74),0.0,*(float *)((int)this + 0x4c));
      *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + -1;
    }
    FUN_004b9dc0(iVar5,0);
  }
  if (iVar3 == 5) {
    piVar6 = (int *)FUN_00516b31(-1);
    if ((float)iVar4 <= (float)piVar6[1]) {
      *piVar6 = iVar4;
      FUN_005520a0(0,0);
      bVar2 = FUN_004c6f23();
      if (CONCAT31(extraout_var,bVar2) != 0) {
        puVar7 = (undefined4 *)FUN_00516b31(-1);
        DAT_007988e4 = *puVar7;
      }
      _DAT_0077fd6c = 0;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"viewGoals");
    }
    else {
      FUN_005520a0(0,0);
    }
  }
  return 1;
}

