// FUN_0050a8a9 at 0050a8a9

void FUN_0050a8a9(void)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar5;
  char *pcVar6;
  int unaff_EDI;
  undefined1 auStack_b8 [4];
  int local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a0;
  uint local_9c;
  char local_90 [32];
  char local_70 [32];
  short local_50 [34];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_b8;
  iVar1 = FUN_0056a1a0("Menu",0);
  FUN_0040c3c2(&local_a0);
  FUN_0040c3c2(&local_b0);
  *(undefined4 *)(unaff_EDI + 0x30) = *(undefined4 *)(unaff_EDI + 0x2c);
  FUN_0050aed4(unaff_EDI);
  FUN_0050afac(unaff_EDI);
  iVar2 = FUN_00553e50(iVar1);
  if (*(int *)(iVar2 + 0x60) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar2 + 0x60) + 0x10);
  }
  if (iVar2 != 0) {
    iVar2 = FUN_00553e50(iVar1);
    if (*(int *)(iVar2 + 0x60) == 0) {
      pcVar6 = (char *)0x0;
    }
    else {
      pcVar6 = *(char **)(*(int *)(iVar2 + 0x60) + 0x10);
    }
    FUN_00570060(local_90,pcVar6);
    FUN_00553e50(iVar1);
    psVar3 = (short *)FUN_004ffe22();
    FUN_005700a0(local_50,psVar3);
    local_9c = local_a0;
    FUN_0040c515(&local_a0);
    FUN_00554130(iVar1);
    FUN_00554d50(iVar1,local_90,local_90,0,0xbf800000,(char *)0x0,
                 -(uint)((local_9c - local_a0 & 0xfffffffe) != 0) & local_a0,-1);
  }
  if (*(int *)(unaff_EDI + 0x44) == 0) {
    FUN_0040c480(&local_a0);
    FUN_00561300(2,&local_a0,-1);
    local_b4 = 0;
    if (0 < (*(int *)(unaff_EDI + 0x30) - *(int *)(unaff_EDI + 0x2c)) / 0x18) {
      iVar2 = 0;
      do {
        FUN_00570060(local_90,"CarMenuLogos_");
        FUN_005700f0(local_90,(char *)(*(int *)(unaff_EDI + 0x2c) + iVar2));
        __strupr((char *)(*(int *)(unaff_EDI + 0x2c) + iVar2));
        local_ac = local_b0;
        iVar4 = __stricmp((char *)(*(int *)(unaff_EDI + 0x2c) + iVar2),"Citroen");
        if (iVar4 == 0) {
          FUN_0040c515(&local_b0);
          uVar5 = extraout_ECX_00;
        }
        else {
          FUN_0040c4c2(&local_b0);
          uVar5 = extraout_ECX_01;
        }
        FUN_00570730(uVar5,local_70," (%d)");
        FUN_0040c4c2(&local_b0);
        pcVar6 = (char *)(*(int *)(unaff_EDI + 0x2c) + iVar2);
        FUN_00554d50(iVar1,local_90,local_90,0,(float)*(int *)(pcVar6 + 0x10),pcVar6,
                     -(uint)((local_ac - local_b0 & 0xfffffffe) != 0) & local_b0,-1);
        local_b4 = local_b4 + 1;
        iVar2 = iVar2 + 0x18;
      } while (local_b4 < (*(int *)(unaff_EDI + 0x30) - *(int *)(unaff_EDI + 0x2c)) / 0x18);
    }
  }
  else {
    FUN_0040c480(&local_a0);
    FUN_00561300(2,&local_a0,-1);
    iVar2 = 0;
    local_b4 = 0;
    if (0 < (*(int *)(unaff_EDI + 0x30) - *(int *)(unaff_EDI + 0x2c)) / 0x18) {
      do {
        FUN_0040c480(&local_a0);
        FUN_0040c480(&local_b0);
        FUN_00570730(extraout_ECX,local_70," (%d)");
        FUN_0040c4c2(&local_b0);
        FUN_005545b0((void *)0x0,iVar1,&local_a0,
                     (float)*(int *)(iVar2 + 0x10 + *(int *)(unaff_EDI + 0x2c)));
        local_b4 = local_b4 + 1;
        iVar2 = iVar2 + 0x18;
      } while (local_b4 < (*(int *)(unaff_EDI + 0x30) - *(int *)(unaff_EDI + 0x2c)) / 0x18);
    }
  }
  if (local_b0 != 0) {
    FUN_0056e3b0(local_b0);
  }
  if (local_a0 != 0) {
    FUN_0056e3b0(local_a0);
  }
  __security_check_cookie(local_c ^ (uint)auStack_b8);
  return;
}

