// FUN_004ec46c at 004ec46c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004ec46c(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  int extraout_EDX;
  float in_XMM0_Da;
  float fVar10;
  float fVar11;
  float local_8;
  
  FUN_0056a4c0(this,param_1);
  pbVar4 = (byte *)(*(int *)(extraout_EDX + 0x164) + 0x78);
  iVar9 = 6;
  do {
    *pbVar4 = *pbVar4 & 0xfe;
    pbVar4 = pbVar4 + 1;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
  FUN_0050b118();
  FUN_0050b2bb(0);
  iVar9 = *(int *)((int)this + 0xc);
  FUN_0046d197();
  fVar11 = in_XMM0_Da;
  iVar5 = FUN_0046b367(iVar9);
  iVar6 = FUN_0046b38e();
  uVar2 = *(uint *)(iVar9 + 0x4c + *(int *)((int)this + 0x10) * 4);
  if ((uVar2 & 3) == 0) {
    *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  }
  else {
    *(int *)((int)this + 0x24) = (int)uVar2 >> 7;
  }
  if (*(int *)((int)this + 0x20) == 0) {
    FUN_0046cb47(*(uint *)((int)this + 0x18),*(int *)((int)this + 0x14));
    *(undefined4 *)(*(int *)(DAT_007992bc + 0x6c) + 0xbe4) = *(undefined4 *)((int)this + 0xc);
  }
  else {
    *(undefined4 *)(iVar9 + 0x25ac) = *(undefined4 *)((int)this + 0x18);
  }
  bVar3 = FUN_0046cb81();
  if (CONCAT31(extraout_var,bVar3) != 0) {
    FUN_00515f6a(*(int **)(DAT_007992bc + 0x58));
  }
  iVar9 = FUN_0046b367(*(int *)((int)this + 0xc));
  if ((iVar9 != 0) && (iVar5 == 0)) {
    _DAT_0077f6b8 = 1;
  }
  iVar9 = FUN_0046b38e();
  if ((iVar9 != 0) && (iVar6 == 0)) {
    _DAT_0077f6b4 = 1;
  }
  FUN_0046d197();
  fVar10 = *(float *)(*(int *)(DAT_007a08e8 + 0x84) + 0x148);
  local_8 = in_XMM0_Da;
  if (0.1 < ABS(fVar10)) {
    fVar10 = 1.0 / fVar10;
    local_8 = fVar10 * in_XMM0_Da;
    fVar11 = fVar10 * fVar11;
  }
  piVar1 = (int *)((int)this + 0x8c);
  if (*(int *)((int)this + 0x10) == 1) {
    *(undefined4 *)((int)this + 0x88) = 9;
    *piVar1 = 0xb;
  }
  else {
    *(undefined4 *)((int)this + 0x88) = 0;
    *piVar1 = 4;
  }
  if (*(int *)((int)this + 0x20) != 0) {
    *(undefined4 *)((int)this + 0x88) = 4;
    *piVar1 = 4;
  }
  iVar9 = *piVar1 - *(int *)((int)this + 0x88);
  if (iVar9 == 0) {
    fVar11 = 0.0;
  }
  else {
    fVar11 = (fVar11 - local_8) / (float)iVar9;
  }
  *(float *)((int)this + 0x90) = fVar11;
  uVar7 = FUN_0056a1a0("MENU",0);
  *(undefined4 *)((int)this + 0x84) = uVar7;
  uVar7 = FUN_0056a1a0("ITEM_TEXT",0);
  *(undefined4 *)((int)this + 0x94) = uVar7;
  uVar7 = FUN_0056a1a0("ITEM_ICON",0);
  *(undefined4 *)((int)this + 0x98) = uVar7;
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x54) == 0) {
    pcVar8 = *(char **)(**(int **)((int)this + 0xc) + 0xc0);
    if (pcVar8 == (char *)0x0) {
      pcVar8 = "";
    }
    FUN_00570060((char *)((int)this + 0xb8),pcVar8);
    FUN_0056a1a0("MOD",0);
    FUN_00548270((char *)((int)this + 0xb8));
  }
  FUN_004ec713((int)this);
  uVar7 = DAT_0078f290;
  *(undefined4 *)((int)this + 0xa4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb4) = uVar7;
  *(int *)((int)this + 0xa8) = *(int *)((int)this + 0x1c) / 0x14;
  iVar9 = FUN_0056a1a0("DISCOUNT",0);
  *(int *)((int)this + 0xb0) = iVar9;
  if (iVar9 != 0) {
    FUN_0047f22c(iVar9 + 0x5c);
  }
  return 1;
}

