// FUN_004a3011 at 004a3011

void __thiscall FUN_004a3011(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined4 extraout_ECX;
  void *this_00;
  char *pcVar6;
  undefined1 auStack_6c [4];
  undefined4 local_68;
  int local_64;
  int local_60 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_6c;
  local_64 = param_1;
  uVar1 = FUN_0056a1a0("CARMENU",0);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  uVar1 = FUN_0056a1a0("DATE",0);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  uVar1 = FUN_0056a1a0("LOGOBOX",0);
  puVar4 = (undefined4 *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x14) = uVar1;
  FUN_004a99a3();
  FUN_004aaae4(puVar4);
  FUN_004a99a3();
  FUN_004a9d0b();
  iVar2 = *(int *)(DAT_007a08e8 + 0x3c4);
  if (iVar2 == 3) {
    FUN_004bf12b();
LAB_004a30bc:
    FUN_004a99a3();
    FUN_004a9b9c();
  }
  else {
    if (iVar2 == 2) {
      FUN_004bd9fa();
      goto LAB_004a30bc;
    }
    if (iVar2 == 5) {
      FUN_004be809();
      goto LAB_004a30bc;
    }
  }
  iVar2 = FUN_004a99a3();
  FUN_004aad02(iVar2);
  FUN_00409a6f(DAT_007992b8,local_50);
  FUN_00564960();
  FUN_00555530(*(uint *)((int)this + 0x38));
  FUN_00462b98();
  FUN_00570730(extraout_ECX,local_50,"Carmenulogos_%s");
  iVar2 = FUN_00548270(local_50);
  if (iVar2 == 0) {
    piVar3 = (int *)(*(int *)((int)this + 0x14) + 0x130);
    if ((*piVar3 == 0) || (iVar2 = __stricmp(local_50,*(char **)(*piVar3 + 0x10)), iVar2 == 0))
    goto LAB_004a3194;
    local_68 = 1;
  }
  else {
    local_68 = 0;
  }
  FUN_0047f22c(*(int *)((int)this + 0x14) + 0x5c);
LAB_004a3194:
  FUN_0061a820();
  FUN_0044acb6();
  FUN_004152a3(this_00,"DNA_SelectCar",0,0,0);
  *(undefined4 *)((int)this + 0x30) = DAT_00773250;
  *(undefined4 *)((int)this + 0x18) = 0;
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[2] = 0;
    puVar4[1] = 0;
    *puVar4 = 0;
  }
  *(undefined4 **)((int)this + 0x2c) = puVar4;
  uVar1 = *(undefined4 *)
           (*(int *)((int)this + 0x1c) + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4);
  *puVar4 = 0;
  *(undefined4 *)(*(int *)((int)this + 0x2c) + 4) = uVar1;
  FUN_0050b118();
  FUN_0050b2bb(0);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
  FUN_004a99a3();
  FUN_004ac751(*(int *)((int)this + 0x14));
  pcVar6 = "LOADING";
  *(undefined4 *)((int)this + 0x34) = 1;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  FUN_00408cd6();
  iVar2 = FUN_00552340(pcVar6);
  if (*(int *)(*(int *)((int)this + 0x2c) + 8) == 0) {
    if (iVar2 != 0) {
      local_68 = 1;
      FUN_0047f22c(iVar2 + 0x5c);
    }
    pbVar5 = (byte *)(*(int *)(local_64 + 0x164) + 0x78);
    iVar2 = 6;
    do {
      *pbVar5 = *pbVar5 & 0xfe;
      pbVar5 = pbVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  else {
    if (iVar2 != 0) {
      FUN_0040c436(local_60);
      FUN_005649e0();
      local_68 = 0;
      FUN_0047f22c(iVar2 + 0x5c);
      if (local_60[0] != 0) {
        FUN_0056e3b0(local_60[0]);
      }
    }
    pbVar5 = (byte *)(*(int *)(local_64 + 0x164) + 0x78);
    iVar2 = 6;
    do {
      *pbVar5 = *pbVar5 | 1;
      pbVar5 = pbVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  __security_check_cookie(local_c ^ (uint)auStack_6c);
  return;
}

