// FUN_0050bcec at 0050bcec

undefined4 __thiscall FUN_0050bcec(void *this,int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  void *this_00;
  void *extraout_ECX;
  uint uVar7;
  undefined4 *puVar8;
  int iStack_4c;
  undefined1 local_48 [16];
  undefined4 local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar2 = *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0xc) = uVar2;
  FUN_005f3a20(*(int *)(*(int *)(param_1 + 0xcc) + 0x108),"lplate",(int *)((int)this + 0x84),'\x01')
  ;
  FUN_005f3a20(*(int *)(*(int *)(param_1 + 0xcc) + 0x108),"lplate_select",(int *)((int)this + 0x88),
               '\x01');
  *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x48) = 5;
  FUN_005b8e00((int)local_48);
  FUN_004181f5();
  FUN_0042a282((int)local_48);
  FUN_005b7a60(*(int *)((int)this + 0xf8));
  iVar6 = *(int *)(DAT_007992bc + 100);
  local_38[1] = 0;
  local_38[2] = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_14 = 0;
  local_38[3] = *(undefined4 *)(iVar6 + 0x52c);
  local_1c = *(undefined4 *)(iVar6 + 0x530);
  local_38[0] = 0x3f800000;
  local_24 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = *(undefined4 *)(iVar6 + 0x534);
  puVar5 = local_38;
  puVar8 = (undefined4 *)(*(int *)((int)this + 0xf8) + 0x2c);
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_005b64f0();
  (**(code **)**(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8))((int)this + 0xf4);
  *(undefined4 *)((int)this + 0x5c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x60) = 0;
  iVar6 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar6);
  FUN_0050b118();
  FUN_0050d991((int)this);
  if (*(int *)((int)this + 0x68) == 0) {
    FUN_0050b911((int)this,param_1);
    *(undefined4 *)((int)this + 0x8c) = 0;
  }
  else {
    iVar6 = *(int *)(DAT_007992bc + 100);
    if (*(int *)(iVar6 + 0x878) * 0x1b0 + iVar6 != iVar6 + 0x510) {
      FUN_0051830f(*(void **)(DAT_007992bc + 100),3);
    }
    iVar3 = DAT_007a08e8;
    *(undefined4 *)((int)this + 0x70) = 0;
    iVar6 = *(int *)(iVar3 + 0x4f4);
    *(undefined4 *)((int)this + 0x80) = 0;
    *(undefined4 *)((int)this + 0xec) = 0;
    uVar7 = 0;
    *(uint *)((int)this + 0x7c) = (uint)(iVar6 != 3);
    if (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2 != 0) {
      piVar4 = *(int **)((int)this + 0x48);
      do {
        if (*piVar4 == *(int *)(*(int *)(iVar3 + 0x4c) + 0x40)) goto LAB_0050bef6;
        uVar7 = uVar7 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar7 < (uint)(*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2));
    }
    uVar7 = 0xffffffff;
LAB_0050bef6:
    *(uint *)((int)this + 100) = uVar7;
    if (uVar7 == 0xffffffff) {
      *(undefined4 *)((int)this + 100) = 0;
      *(undefined4 *)((int)this + 0xec) = 1;
    }
    uVar2 = *(undefined4 *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 100) * 4);
    piVar4 = FUN_00571db0();
    puVar5 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar4);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5[2] = 0;
      puVar5[1] = 0;
      *puVar5 = 0;
    }
    *(undefined4 **)((int)this + 0x8c) = puVar5;
    if (*(int *)((int)this + 0xec) == 0) {
      *puVar5 = uVar2;
    }
    *(undefined4 *)(*(int *)((int)this + 0x8c) + 4) = uVar2;
    FUN_0050b911((int)this,param_1);
    FUN_004ba56e(*(int *)(*(int *)((int)this + 0x8c) + 4));
    this_00 = (void *)0x1;
    if (*(int *)((int)this + 0x68) < 2) {
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
      *pbVar1 = *pbVar1 | 1;
    }
    else {
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    iVar6 = DAT_007992bc;
    *(undefined4 *)((int)this + 0x74) = 1;
    *(undefined4 *)((int)this + 0x78) = 0x40000000;
    *(undefined4 *)((int)this + 0xf0) = 0;
    if (*(int *)(*(int *)(iVar6 + 0x24) + 0x2c) != 0) {
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7d);
      *pbVar1 = *pbVar1 & 0xfe;
      FUN_0040c3c2(&iStack_4c);
      FUN_00444caf(&iStack_4c);
      FUN_00561300(5,&iStack_4c,-1);
      this_00 = (void *)0x0;
      if (iStack_4c != 0) {
        FUN_0056e3b0(iStack_4c);
        this_00 = extraout_ECX;
      }
    }
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 & 0xfe;
    *(undefined4 *)((int)this + 0x100) = 0;
    *(undefined4 *)((int)this + 0x104) = 0;
    *(undefined4 *)((int)this + 0xfc) = 0;
    FUN_004152a3(this_00,"SelectCar",0,0,0);
    piVar4 = (int *)FUN_0049d673();
    FUN_005b06e0(*(void **)(*piVar4 + 0x24),0x45228000);
    FUN_0040c332(&iStack_4c);
  }
  return 1;
}

