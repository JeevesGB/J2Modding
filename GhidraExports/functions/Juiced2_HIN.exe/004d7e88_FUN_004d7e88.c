// FUN_004d7e88 at 004d7e88

undefined4 __thiscall FUN_004d7e88(void *this,int param_1)

{
  void *this_00;
  bool bVar1;
  undefined3 extraout_var;
  byte *pbVar3;
  undefined3 extraout_var_00;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  char *local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_28 [4];
  int local_18 [5];
  int iVar2;
  
  iVar5 = DAT_007a08e8;
  iVar4 = *(int *)(param_1 + 0x148);
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar5 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x3a4) + 0x66c) + 0x70) =
       *(undefined4 *)(*(int *)(param_1 + 0xcc) + 400);
  bVar1 = FUN_0068da30();
  iVar2 = CONCAT31(extraout_var,bVar1);
  if ((iVar2 == 0) || (*(int *)((int)this + 0x380) != 0)) {
    pbVar3 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    iVar6 = 6;
    do {
      *pbVar3 = *pbVar3 | 1;
      pbVar3 = pbVar3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  else {
    pbVar3 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    iVar6 = 6;
    do {
      *pbVar3 = *pbVar3 & 0xfe;
      pbVar3 = pbVar3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (*(int *)((int)this + 0xc0) == 1) {
    iVar5 = *(int *)(DAT_007992bc + 0x74) * 0x78;
    FUN_00673640(iVar5,(undefined4 *)(*(int *)(iVar5 + 0xc + DAT_007992b8) + 0x148));
    FUN_004d1876();
    FUN_004d1f59(1);
LAB_004d7fc2:
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
    iVar5 = DAT_007a08e8;
  }
  else if (*(int *)((int)this + 0xc0) == 0) goto LAB_004d7fc2;
  bVar1 = FUN_0068da30();
  if (((CONCAT31(extraout_var_00,bVar1) != 0) && (*(int *)((int)this + 0x380) != 0)) &&
     (fVar7 = *(float *)(*(int *)(iVar5 + 4) + 0x24) + *(float *)((int)this + 0xc4),
     *(float *)((int)this + 0xc4) = fVar7, 0.5 < fVar7)) {
    iVar5 = FUN_00555d30();
    FUN_004d173e((int)this + 0x50,(char *)(iVar5 + 0x110));
    if (*(int *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) + 0x37c) == 0)
    {
      local_34 = 0;
      local_38 = (char *)0x0;
      local_30 = 0;
      FUN_0040c8e8(0);
      FUN_004d182e(&DAT_00720b08,&local_38);
      FUN_004d173e((int)this + 0x50,local_38);
      if (local_38 != (char *)0x0) {
        FUN_0056e3b0((int)local_38);
      }
    }
    *(undefined4 *)((int)this + 0x380) = 0;
  }
  if ((iVar4 == 3) || (iVar4 == 4)) {
    if (*(int *)((int)this + 900) != *(int *)(*(int *)((int)this + 0x48) + 0x1c4)) {
      *(undefined4 *)((int)this + 0xc4) = 0;
      *(undefined4 *)((int)this + 0x380) = 1;
    }
    goto LAB_004d8196;
  }
  if (iVar4 == 5) {
    if ((iVar2 == 0) || (*(int *)((int)this + 0x380) != 0)) goto LAB_004d8196;
  }
  else {
    if ((iVar4 != 0xc) || ((iVar2 == 0 || (*(int *)((int)this + 0x380) != 0)))) goto LAB_004d8196;
    FUN_004d1876();
    iVar4 = FUN_004d1e88();
    if (iVar4 != 0) {
      FUN_0040c436(local_18);
      FUN_0040c436(local_28);
      FUN_0040c436(&local_38);
      FUN_005513a0(4,(int *)&local_38,local_28,local_18,(int)this + 0xc0,1);
      if (local_38 != (char *)0x0) {
        FUN_0056e3b0((int)local_38);
      }
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
      }
      if (local_18[0] != 0) {
        FUN_0056e3b0(local_18[0]);
      }
      goto LAB_004d8196;
    }
  }
  FUN_005520a0(0,0);
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
LAB_004d8196:
  *(undefined4 *)((int)this + 900) = *(undefined4 *)(*(int *)((int)this + 0x48) + 0x1c4);
  return 1;
}

