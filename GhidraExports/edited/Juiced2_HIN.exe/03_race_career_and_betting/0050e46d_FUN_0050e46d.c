// FUN_0050e46d at 0050e46d

void FUN_0050e46d(int param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined3 extraout_var;
  char *pcVar4;
  int iVar5;
  uint *puVar6;
  char *pcVar7;
  int iVar8;
  int local_cc [4];
  int local_bc [4];
  int local_ac;
  int *local_a8;
  int local_a4;
  int local_a0;
  float local_9c;
  int local_98;
  int local_94;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_ac = param_1;
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    FUN_00516b31(-1);
    piVar3 = (int *)FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
  }
  else {
    piVar3 = (int *)FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
  }
  local_a8 = piVar3;
  local_a0 = FUN_0056a1a0("Menu",0);
  local_94 = FUN_0056a1a0("online_Menu",0);
  if (local_a0 != 0) {
    FUN_00554130(local_a0);
  }
  if (local_94 != 0) {
    FUN_00554130(local_94);
  }
  iVar5 = *piVar3;
  local_98 = 0;
  if (0 < (piVar3[1] - iVar5) / 0x108) {
    local_a4 = 0;
    do {
      if (*(int *)(local_a4 + iVar5 + 8) == 0) {
LAB_0050e57b:
        pcVar4 = (char *)FUN_0051046f();
        FUN_00570060(local_90,"Thumbnail");
        cVar2 = *pcVar4;
        pcVar7 = pcVar4;
        while (cVar2 != '\0') {
          if (cVar2 == '_') goto LAB_0050e5a7;
          pcVar7 = pcVar7 + 1;
          cVar2 = *pcVar7;
        }
        pcVar7 = (char *)0x0;
LAB_0050e5a7:
        FUN_005700f0(local_90,pcVar7);
        FUN_0056e3b0((int)pcVar4);
        iVar5 = __stricmp(local_90,"Thumbnail_Circuit");
        if (iVar5 == 0) {
LAB_0050e662:
          FUN_0050e7b8(local_90);
        }
        else {
          iVar5 = __stricmp(local_90,"Thumbnail_Circuit_Eliminator");
          if (iVar5 == 0) goto LAB_0050e662;
          iVar5 = __stricmp(local_90,"Thumbnail_Drift_King");
          if (iVar5 == 0) goto LAB_0050e662;
          iVar5 = __stricmp(local_90,"Thumbnail_Drift_Race");
          if (iVar5 == 0) goto LAB_0050e662;
          iVar5 = __stricmp(local_90,"Thumbnail_Drift_King_PinkSlip");
          if (iVar5 == 0) goto LAB_0050e662;
          iVar5 = __stricmp(local_90,"Thumbnail_Circuit_LMS");
          if (iVar5 == 0) goto LAB_0050e662;
          iVar5 = __stricmp(local_90,"Thumbnail_Drift_Twin");
          if (iVar5 == 0) goto LAB_0050e662;
        }
        if (DAT_00780204 == 0) {
          puVar6 = FUN_0040c3eb(local_bc);
          local_9c = (float)local_98;
          FUN_00554d50(local_a0,local_90,local_90,
                       -(uint)((puVar6[1] - *puVar6 & 0xfffffffe) != 0) & *puVar6,local_9c,
                       (char *)0x0,0,-1);
          iVar5 = local_bc[0];
        }
        else {
          iVar8 = 1;
          iVar5 = FUN_00516b31(-1);
          iVar5 = FUN_00516c3b(*(void **)(local_ac + 0x54),*(int *)(iVar5 + 0x960),iVar8);
          if (iVar5 == 0) goto LAB_0050e777;
          puVar6 = FUN_0040c3eb(local_cc);
          local_9c = (float)local_98;
          FUN_00554d50(local_a0,local_90,local_90,
                       -(uint)((puVar6[1] - *puVar6 & 0xfffffffe) != 0) & *puVar6,local_9c,
                       (char *)0x0,0,-1);
          iVar5 = local_cc[0];
        }
        if (iVar5 != 0) {
          FUN_0056e3b0(iVar5);
        }
        if (local_94 != 0) {
          FUN_00554560(local_94,local_9c,(char *)0x0);
        }
      }
      else {
        bVar1 = FUN_0051f247(*(int *)(DAT_007992bc + 0x50));
        if ((CONCAT31(extraout_var,bVar1) != 0) ||
           ((DAT_00780204 != 0 && ((*(byte *)(DAT_00780204 + 0x20) & 0x80) != 0))))
        goto LAB_0050e57b;
      }
LAB_0050e777:
      iVar5 = *local_a8;
      local_98 = local_98 + 1;
      local_a4 = local_a4 + 0x108;
    } while (local_98 < (local_a8[1] - iVar5) / 0x108);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

