// FUN_004b4343 at 004b4343

void __thiscall FUN_004b4343(void *this,int param_1)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 extraout_ECX;
  void *pvVar6;
  int iVar7;
  undefined1 auStack_4c [4];
  uint local_48;
  undefined4 *local_44;
  int local_40;
  int local_3c [4];
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_4c;
  iVar7 = 1;
  local_48 = param_1;
  pvVar6 = this;
  iVar3 = FUN_004a99a3();
  FUN_004aa90b(pvVar6,iVar3,iVar7);
  uVar4 = FUN_0056a1a0("DISTANCEHIDE",0);
  *(undefined4 *)((int)this + 0x38) = uVar4;
  uVar4 = FUN_0056a1a0("PICTUREBOX1",0);
  *(undefined4 *)((int)this + 0xc) = uVar4;
  uVar4 = FUN_0056a1a0("FLAGBOX",0);
  *(undefined4 *)((int)this + 0x10) = uVar4;
  uVar4 = FUN_0056a1a0("MODEHIDE",0);
  *(undefined4 *)((int)this + 0x3c) = uVar4;
  uVar4 = FUN_0056a1a0("DATEHIDE",0);
  *(undefined4 *)((int)this + 0x24) = uVar4;
  uVar4 = FUN_0056a1a0("ORIGINHIDE",0);
  *(undefined4 *)((int)this + 0x28) = uVar4;
  uVar4 = FUN_0056a1a0("LOCATIONNAMEHIDE",0);
  *(undefined4 *)((int)this + 0x2c) = uVar4;
  uVar4 = FUN_0056a1a0("LAPNUMBERSHIDE",0);
  *(undefined4 *)((int)this + 0x30) = uVar4;
  uVar4 = FUN_0056a1a0("CARNUMBERSHIDE",0);
  *(undefined4 *)((int)this + 0x34) = uVar4;
  uVar4 = FUN_0056a1a0("DIFFICULTYTEXTHIDE",0);
  *(undefined4 *)((int)this + 0x40) = uVar4;
  uVar4 = FUN_0056a1a0("ROUTE",0);
  *(undefined4 *)((int)this + 0x14) = uVar4;
  uVar4 = FUN_0056a1a0("CAR_CURRENT",0);
  *(undefined4 *)((int)this + 0x18) = uVar4;
  uVar4 = FUN_0056a1a0("CAR_TOTAL",0);
  *(undefined4 *)((int)this + 0x1c) = uVar4;
  uVar4 = FUN_0056a1a0("CHALLENGETYPE",0);
  *(undefined4 *)((int)this + 0x20) = uVar4;
  iVar3 = FUN_004a99a3();
  local_44 = FUN_004ac8b5(iVar3);
  if (local_44 != (undefined4 *)0x0) {
    if (local_44[6] == 0) {
      FUN_00564870(*(int *)((int)this + 0x3c),-1);
    }
    else {
      FUN_0040c436(local_3c);
      FUN_005649e0();
      if (local_3c[0] != 0) {
        FUN_0056e3b0(local_3c[0]);
      }
    }
  }
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00408cd6();
  FUN_00409fbe();
  FUN_0044acb6();
  FUN_00570730(local_44[1],local_2c,"Flyer_%s_Eng");
  FUN_00548270(local_2c);
  FUN_00408cd6();
  FUN_0044acb6();
  iVar3 = DAT_007a08e8;
  *(undefined4 *)((int)this + 0x44) = 0xffffffff;
  (**(code **)(**(int **)(iVar3 + 0x3d8) + 0x34))();
  iVar3 = FUN_004a99a3();
  FUN_00570730(*(int *)(iVar3 + 0x4c) - *(int *)(iVar3 + 0x48) >> 2,local_2c,"%d");
  FUN_00564960();
  FUN_004a99a3();
  FUN_00570730(extraout_ECX,local_2c,"%d");
  FUN_00564960();
  puVar2 = local_44;
  pbVar5 = (byte *)(*(int *)(local_48 + 0x164) + 0x78);
  iVar3 = 6;
  do {
    *pbVar5 = *pbVar5 & 0xfe;
    pbVar5 = pbVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar7 = *(int *)((int)this + 0x38) + 0x5c;
  iVar3 = local_44[6];
  if (iVar3 != 0xc) {
    local_48 = 0;
    FUN_0047f22c(iVar7);
  }
  else {
    local_48 = 1;
    FUN_0047f22c(iVar7);
  }
  local_48 = (uint)(iVar3 == 0xc);
  FUN_0047f22c(*(int *)((int)this + 0x30) + 0x5c);
  *(undefined4 *)(*(int *)((int)this + 0x20) + 0x1e4) = 1;
  iVar3 = puVar2[5];
  if ((iVar3 == 0) && (puVar2[6] == 1)) {
    local_48 = 0;
    FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
  }
  else if ((iVar3 == 1) && (puVar2[6] == 0xc)) {
    local_48 = 0;
    FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
  }
  else if ((iVar3 == 0) && (puVar2[6] == 2)) {
    local_48 = 0;
    FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
  }
  else {
    if ((iVar3 != 1) || (puVar2[6] != 0xb)) {
      local_48 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
      goto LAB_004b46c1;
    }
    local_48 = 0;
    FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
  }
  FUN_00564870(*(int *)((int)this + 0x20),-1);
  FUN_00565d10();
LAB_004b46c1:
  iVar3 = *(int *)((int)this + 0x20);
  puVar1 = (ushort *)(iVar3 + 0x1f8);
  *puVar1 = *puVar1 | 0x30;
  *(undefined4 *)(iVar3 + 0x1e8) = 0;
  FUN_0040c332(&local_40);
  __security_check_cookie(local_c ^ (uint)auStack_4c);
  return;
}

