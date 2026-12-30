// FUN_004a1e87 at 004a1e87

void __thiscall FUN_004a1e87(void *this,int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  void *this_00;
  char *pcVar6;
  undefined1 auStack_6c [4];
  int local_68;
  int local_64;
  int local_60 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_6c;
  local_64 = param_1;
  uVar2 = FUN_0056a1a0("CARMENU",0);
  *(undefined4 *)((int)this + 0xc) = uVar2;
  uVar2 = FUN_0056a1a0("DATE",0);
  *(undefined4 *)((int)this + 0x10) = uVar2;
  uVar2 = FUN_0056a1a0("LOGOBOX",0);
  *(undefined4 *)((int)this + 0x14) = uVar2;
  iVar3 = FUN_004a99a3();
  FUN_004ac8b5(iVar3);
  iVar3 = FUN_004a8b2b();
  iVar3 = *(int *)(iVar3 + 0x88);
  FUN_004a8b2b();
  local_68 = FUN_004a951f(iVar3);
  if (local_68 != 0) {
    FUN_00409a6f(extraout_ECX,local_50);
    FUN_00564960();
    FUN_00409a8b(extraout_ECX_00,local_50);
  }
  puVar5 = (undefined4 *)((int)this + 0x1c);
  FUN_004a99a3();
  FUN_004aaae4(puVar5);
  FUN_004a99a3();
  FUN_004a9dd0();
  FUN_004a99a3();
  FUN_004a9d0b();
  iVar3 = FUN_004a99a3();
  FUN_004aad02(iVar3);
  FUN_00555530(0);
  if (local_68 == 0) {
    FUN_00555530(0);
  }
  else {
    piVar4 = *(int **)(local_68 + 0x54);
    FUN_004a99a3();
    FUN_004aae53(piVar4);
  }
  if (local_68 == 0) goto LAB_004a2018;
  FUN_00462b98();
  FUN_00570730(extraout_ECX_01,local_50,"Carmenulogos_%s");
  iVar3 = FUN_00548270(local_50);
  if (iVar3 == 0) {
    piVar4 = (int *)(*(int *)((int)this + 0x14) + 0x130);
    if (*piVar4 == 0) goto LAB_004a2018;
    iVar3 = __stricmp(local_50,*(char **)(*piVar4 + 0x10));
    if (iVar3 == 0) goto LAB_004a2018;
    local_68 = 1;
  }
  else {
    local_68 = 0;
  }
  FUN_0047f22c(*(int *)((int)this + 0x14) + 0x5c);
LAB_004a2018:
  FUN_0061a820();
  FUN_0044acb6();
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_004152a3(this_00,"DNA_SelectCar",0,0,0);
  *(undefined4 *)((int)this + 0x30) = DAT_00773250;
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
  *(undefined4 **)((int)this + 0x2c) = puVar5;
  uVar2 = *(undefined4 *)
           (*(int *)((int)this + 0x1c) + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4);
  *puVar5 = 0;
  *(undefined4 *)(*(int *)((int)this + 0x2c) + 4) = uVar2;
  FUN_0050b118();
  FUN_0050b2bb(0);
  FUN_004a99a3();
  FUN_004ac751(*(int *)((int)this + 0x14));
  pcVar6 = "LOADING";
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
  *(undefined4 *)((int)this + 0x34) = 1;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  FUN_00408cd6();
  iVar3 = FUN_00552340(pcVar6);
  if (*(int *)(*(int *)((int)this + 0x2c) + 8) == 0) {
    if (iVar3 != 0) {
      local_68 = 1;
      FUN_0047f22c(iVar3 + 0x5c);
    }
    pbVar1 = (byte *)(*(int *)(local_64 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = (byte *)(*(int *)(local_64 + 0x164) + 0x79);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  else {
    if (iVar3 != 0) {
      FUN_0040c436(local_60);
      FUN_005649e0();
      local_68 = 0;
      FUN_0047f22c(iVar3 + 0x5c);
      if (local_60[0] != 0) {
        FUN_0056e3b0(local_60[0]);
      }
    }
    pbVar1 = (byte *)(*(int *)(local_64 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
    pbVar1 = (byte *)(*(int *)(local_64 + 0x164) + 0x79);
    *pbVar1 = *pbVar1 | 1;
  }
  __security_check_cookie(local_c ^ (uint)auStack_6c);
  return;
}

