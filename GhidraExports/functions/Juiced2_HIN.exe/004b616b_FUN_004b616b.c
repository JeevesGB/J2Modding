// FUN_004b616b at 004b616b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004b616b(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *pvVar8;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined1 auStack_4c [4];
  undefined4 *local_48;
  int local_44;
  int *local_40;
  int local_3c [4];
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_4c;
  puVar6 = (undefined4 *)((int)this + 0x84);
  local_44 = param_1;
  *(undefined4 *)((int)this + 0x30) = 1;
  FUN_004a99a3();
  FUN_004aaae4(puVar6);
  FUN_004a99a3();
  FUN_004a9b21();
  iVar2 = DAT_007a08e8;
  iVar4 = *(int *)(DAT_007a08e8 + 0x50);
  *(undefined4 *)(iVar4 + 0x20) = 0;
  *(undefined4 *)(iVar4 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0x2c) = 0xffffffff;
  _DAT_0077d1e4 = 1;
  uVar3 = FUN_0056a1a0("PLAYER2_START_TXT",0);
  *(undefined4 *)((int)this + 0x58) = uVar3;
  iVar4 = FUN_0056a1a0("LEFTARROW2",0);
  *(int *)((int)this + 100) = iVar4;
  local_48 = (undefined4 *)0x1;
  FUN_0047f22c(iVar4 + 0x5c);
  uVar3 = FUN_0056a1a0("RIGHTARROW2",0);
  *(undefined4 *)((int)this + 0x68) = uVar3;
  iVar4 = FUN_0056a1a0("LEFTARROW1",0);
  *(int *)((int)this + 0x5c) = iVar4;
  local_48 = (undefined4 *)0x0;
  FUN_0047f22c(iVar4 + 0x5c);
  iVar4 = FUN_0056a1a0("RIGHTARROW1",0);
  *(int *)((int)this + 0x60) = iVar4;
  local_48 = (undefined4 *)0x0;
  FUN_0047f22c(iVar4 + 0x5c);
  local_48 = (undefined4 *)0x1;
  FUN_0047f22c(*(int *)((int)this + 0x68) + 0x5c);
  if (*(int *)((int)this + 0x34) != 0) {
    local_48 = (undefined4 *)0x0;
    FUN_0047f22c(*(int *)((int)this + 0x58) + 0x5c);
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  uVar3 = FUN_0056a1a0("LOGOBOX1",0);
  *(undefined4 *)((int)this + 0x48) = uVar3;
  uVar3 = FUN_0056a1a0("LOGOBOX2",0);
  *(undefined4 *)((int)this + 0x4c) = uVar3;
  uVar3 = FUN_0056a1a0("READYTEXT1",0);
  *(undefined4 *)((int)this + 0x50) = uVar3;
  uVar3 = FUN_0056a1a0("READYTEXT2",0);
  *(undefined4 *)((int)this + 0x54) = uVar3;
  local_48 = (undefined4 *)0x1;
  FUN_0047f22c(*(int *)((int)this + 0x50) + 0x5c);
  local_48 = (undefined4 *)0x1;
  FUN_0047f22c(*(int *)((int)this + 0x54) + 0x5c);
  iVar4 = FUN_0056a1a0("CAR_CURRENT1",0);
  *(int *)((int)this + 0x6c) = iVar4;
  local_48 = (undefined4 *)0x0;
  FUN_0047f22c(iVar4 + 0x5c);
  iVar4 = FUN_0056a1a0("CAR_TOTAL1",0);
  *(int *)((int)this + 0x70) = iVar4;
  local_48 = (undefined4 *)0x0;
  FUN_0047f22c(iVar4 + 0x5c);
  iVar4 = FUN_0056a1a0("CAR_SLASH1",0);
  *(int *)((int)this + 0x74) = iVar4;
  local_48 = (undefined4 *)0x0;
  FUN_0047f22c(iVar4 + 0x5c);
  iVar4 = FUN_0056a1a0("CAR_CURRENT2",0);
  *(int *)((int)this + 0x78) = iVar4;
  local_48 = (undefined4 *)0x1;
  FUN_0047f22c(iVar4 + 0x5c);
  iVar4 = FUN_0056a1a0("CAR_TOTAL2",0);
  *(int *)((int)this + 0x7c) = iVar4;
  local_48 = (undefined4 *)0x1;
  FUN_0047f22c(iVar4 + 0x5c);
  iVar4 = FUN_0056a1a0("CAR_SLASH2",0);
  *(int *)((int)this + 0x80) = iVar4;
  local_48 = (undefined4 *)0x1;
  FUN_0047f22c(iVar4 + 0x5c);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)((int)this + 0x94);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)((int)this + 0xa4);
  piVar7 = (int *)((int)this + 0x84);
  local_40 = (int *)0x0;
  if (*(int *)((int)this + 0x88) - *piVar7 >> 2 != 0) {
    do {
      local_48 = *(undefined4 **)(*piVar7 + (int)local_40 * 4);
      piVar5 = FUN_00571db0();
      puVar6 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar5);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
        pvVar8 = extraout_ECX;
      }
      else {
        puVar6 = FUN_0046a417(puVar6);
        pvVar8 = extraout_ECX_00;
      }
      *(undefined4 **)((int)this + 0x40) = puVar6;
      FUN_0046ad64(pvVar8,puVar6,local_48);
      FUN_0042a6cb((undefined4 *)((int)this + 0x40));
      piVar5 = FUN_00571db0();
      puVar6 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar5);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
        pvVar8 = extraout_ECX_01;
      }
      else {
        puVar6 = FUN_0046a417(puVar6);
        pvVar8 = extraout_ECX_02;
      }
      *(undefined4 **)((int)this + 0x44) = puVar6;
      FUN_0046ad64(pvVar8,puVar6,local_48);
      FUN_0042a6cb((undefined4 *)((int)this + 0x44));
      local_40 = (int *)((int)local_40 + 1);
    } while (local_40 < (uint)(*(int *)((int)this + 0x88) - *piVar7 >> 2));
  }
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  piVar7 = FUN_00571db0();
  puVar6 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar7);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6[2] = 0;
    puVar6[1] = 0;
    *puVar6 = 0;
  }
  *(undefined4 **)((int)this + 0x38) = puVar6;
  *puVar6 = 0;
  *(undefined4 *)(*(int *)((int)this + 0x38) + 4) = **(undefined4 **)((int)this + 0x94);
  piVar7 = FUN_00571db0();
  puVar6 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar7);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6[2] = 0;
    puVar6[1] = 0;
    *puVar6 = 0;
  }
  *(undefined4 **)((int)this + 0x3c) = puVar6;
  *puVar6 = 0;
  *(undefined4 *)(*(int *)((int)this + 0x3c) + 4) = **(undefined4 **)((int)this + 0xa4);
  *(undefined4 *)((int)this + 0x1c) = 0;
  local_48 = (undefined4 *)0x1;
  FUN_0047f22c(*(int *)((int)this + 0x48) + 0x5c);
  local_48 = (undefined4 *)0x1;
  FUN_0047f22c(*(int *)((int)this + 0x4c) + 0x5c);
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  FUN_0040c3c2(local_3c);
  FUN_0040c480(local_3c);
  FUN_00561300(0,local_3c,-1);
  pbVar1 = (byte *)(*(int *)(local_44 + 0x164) + 0x7b);
  *pbVar1 = *pbVar1 | 1;
  FUN_00462b98();
  FUN_00570730(extraout_ECX_03,local_2c,"Carmenulogos_%s");
  iVar4 = FUN_00548270(local_2c);
  if (iVar4 == 0) {
    piVar7 = (int *)(*(int *)((int)this + 0x48) + 0x130);
    if ((*piVar7 != 0) && (iVar4 = __stricmp(local_2c,*(char **)(*piVar7 + 0x10)), iVar4 != 0)) {
      local_48 = (undefined4 *)0x1;
      goto LAB_004b660e;
    }
  }
  else {
    local_48 = (undefined4 *)0x0;
LAB_004b660e:
    FUN_0047f22c(*(int *)((int)this + 0x48) + 0x5c);
  }
  iVar4 = FUN_0056a1a0("CAR_NAME1",0);
  local_40 = *(int **)(*(int *)((int)this + 0x94) + 4);
  if (iVar4 != 0) {
    FUN_00564960();
  }
  iVar4 = FUN_0056a1a0("MEN_DRIVE1",0);
  if (iVar4 != 0) {
    if ((local_40 == (int *)0x0) || (*(int *)(*local_40 + 4) == -1)) {
      FUN_00564960();
    }
    else {
      FUN_00564870(iVar4,-1);
    }
  }
  FUN_00462b98();
  FUN_00570730(extraout_ECX_04,local_2c,"Carmenulogos_%s");
  iVar4 = FUN_00548270(local_2c);
  if (iVar4 == 0) {
    piVar7 = (int *)(*(int *)((int)this + 0x4c) + 0x130);
    if ((*piVar7 == 0) || (iVar4 = __stricmp(local_2c,*(char **)(*piVar7 + 0x10)), iVar4 == 0))
    goto LAB_004b6717;
    local_48 = (undefined4 *)0x1;
  }
  else {
    local_48 = (undefined4 *)0x0;
  }
  FUN_0047f22c(*(int *)((int)this + 0x4c) + 0x5c);
LAB_004b6717:
  iVar4 = FUN_0056a1a0("CAR_NAME2",0);
  local_40 = (int *)**(undefined4 **)((int)this + 0xa4);
  if (iVar4 != 0) {
    FUN_00564960();
  }
  iVar4 = FUN_0056a1a0("MEN_DRIVE2",0);
  if (iVar4 != 0) {
    if ((local_40 == (int *)0x0) || (*(int *)(*local_40 + 4) == -1)) {
      FUN_00564960();
    }
    else {
      FUN_00564870(iVar4,-1);
    }
  }
  *(undefined4 *)((int)this + 0x108) = 1;
  *(undefined4 *)((int)this + 0x164) = 2;
  FUN_0050b118();
  FUN_0050b118();
  FUN_0050b2bb(0);
  FUN_0050b2bb(0);
  *(undefined4 *)((int)this + 0x28) = 1;
  *(undefined4 *)((int)this + 0x2c) = 1;
  _DAT_007a47c4 = 0x3fe66666;
  piVar7 = (int *)FUN_0049d673();
  FUN_005b06e0(*(void **)(*piVar7 + 0x24),0x455ac000);
  FUN_0040c332((int *)&local_48);
  if (local_3c[0] != 0) {
    FUN_0056e3b0(local_3c[0]);
  }
  __security_check_cookie(local_c ^ (uint)auStack_4c);
  return;
}

