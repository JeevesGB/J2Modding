// FUN_004ece44 at 004ece44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004ece44(void *this,int param_1)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  undefined3 extraout_var;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_EDX;
  undefined4 in_XMM0_Da;
  float fVar8;
  undefined1 auStack_ac [4];
  float local_a8;
  float local_a4;
  uint local_a0;
  uint local_9c;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_ac;
  local_a8 = (float)param_1;
  FUN_0056a4c0(this,param_1);
  pbVar4 = (byte *)(*(int *)(extraout_EDX + 0x164) + 0x78);
  iVar7 = 6;
  do {
    *pbVar4 = *pbVar4 & 0xfe;
    pbVar4 = pbVar4 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
  FUN_0050b118();
  FUN_0050b2bb(1);
  iVar7 = *(int *)((int)this + 0xc);
  FUN_0046d197();
  *(undefined4 *)((int)this + 0x80) = in_XMM0_Da;
  iVar5 = FUN_0046b367(iVar7);
  local_a4 = (float)FUN_0046b38e();
  uVar1 = *(uint *)(iVar7 + 0x4c + *(int *)((int)this + 0x10) * 4);
  if ((uVar1 & 3) == 0) {
    *(undefined4 *)((int)this + 0x20) = 0xffffffff;
  }
  else {
    *(int *)((int)this + 0x20) = (int)uVar1 >> 7;
  }
  iVar7 = FUN_0046b367(iVar7);
  if ((iVar7 != 0) && (iVar5 == 0)) {
    _DAT_0077f6b8 = 1;
  }
  iVar5 = FUN_0046b38e();
  iVar7 = DAT_007a08e8;
  if ((iVar5 != 0) && (local_a4 == 0.0)) {
    _DAT_0077f6b4 = 1;
  }
  local_a4 = 1.0 / *(float *)(*(int *)(DAT_007a08e8 + 0x84) + 0x148);
  *(float *)((int)this + 0x80) = *(float *)((int)this + 0x80) * local_a4;
  if (*(int *)((int)*(void **)(iVar7 + 0x4c) + 0x54) != 0) {
    FUN_004152a3(*(void **)(iVar7 + 0x4c),"CarTuneView1",1,0,0);
  }
  uVar6 = FUN_0056a1a0("START_WEIGHT",0);
  *(undefined4 *)((int)this + 0x8c) = uVar6;
  uVar6 = FUN_0056a1a0("END_WEIGHT",0);
  *(undefined4 *)((int)this + 0x88) = uVar6;
  uVar6 = FUN_0056a1a0("CUR_WEIGHT",0);
  *(undefined4 *)((int)this + 0x90) = uVar6;
  uVar6 = FUN_0056a1a0("WEIGHT_METER",0);
  *(undefined4 *)((int)this + 0x98) = uVar6;
  iVar7 = FUN_0056a1a0("ITEM_TEXT",0);
  *(int *)((int)this + 0x94) = iVar7;
  *(undefined4 *)((int)this + 0xb4) = 0;
  FUN_00564870(iVar7,-1);
  iVar7 = *(int *)((int)this + 0x98);
  *(undefined4 *)(iVar7 + 0x170) = 0x3f800000;
  *(undefined4 *)(iVar7 + 0x16c) = 0x3f800000;
  FUN_0040c3c2(&local_a0);
  piVar2 = *(int **)((int)this + 0xc);
  fVar8 = *(float *)(*piVar2 + 0x78);
  uVar6 = extraout_ECX;
  local_a8 = fVar8;
  if ((*(byte *)(piVar2 + 0x15) & 3) != 0) {
    FUN_0046861a(*(void **)(DAT_007a08e8 + 0x84),(piVar2[0x15] << 0x19) >> 0x1b);
    fVar8 = local_a8 / fVar8;
    uVar6 = extraout_ECX_00;
  }
  *(float *)((int)this + 0xa8) = fVar8;
  FUN_00570730(uVar6,local_90,"%d ");
  local_9c = local_a0;
  FUN_0040c4c2(&local_a0);
  FUN_0040c515(&local_a0);
  FUN_005649e0();
  iVar7 = **(int **)((int)this + 0xc);
  FUN_0046861a(*(void **)(DAT_007a08e8 + 0x84),*(int *)((int)this + 0x18));
  *(float *)((int)this + 0xac) = *(float *)(iVar7 + 0x78) / fVar8;
  FUN_00570730(extraout_ECX_01,local_90,"%d ");
  local_9c = local_a0;
  FUN_0040c4c2(&local_a0);
  FUN_0040c515(&local_a0);
  FUN_005649e0();
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  fVar8 = (float)(*(int *)((int)this + 0x14) + 1) + 2.0;
  *(float *)((int)this + 0xa0) = fVar8;
  FUN_0046cb47(*(uint *)((int)this + 0x18),*(int *)((int)this + 0x14));
  iVar7 = DAT_007992bc;
  *(undefined4 *)(*(int *)(DAT_007992bc + 0x6c) + 0xbe4) = *(undefined4 *)((int)this + 0xc);
  bVar3 = FUN_0046cb81();
  if (CONCAT31(extraout_var,bVar3) != 0) {
    FUN_00515f6a(*(int **)(iVar7 + 0x58));
  }
  FUN_0046d197();
  iVar7 = DAT_007a08e8;
  *(float *)((int)this + 0x84) = fVar8 * local_a4;
  iVar7 = *(int *)(*(int *)(iVar7 + 0x4c) + 0x54);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 0x30c) = 1;
  }
  if (local_a0 != 0) {
    FUN_0056e3b0(local_a0);
  }
  __security_check_cookie(local_c ^ (uint)auStack_ac);
  return;
}

