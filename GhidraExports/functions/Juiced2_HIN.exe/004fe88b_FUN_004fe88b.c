// FUN_004fe88b at 004fe88b

void FUN_004fe88b(int param_1)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 extraout_ECX;
  int iVar5;
  int iVar6;
  int *unaff_EDI;
  char *pcVar7;
  int local_a0;
  int local_9c;
  int local_98;
  char *local_94;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_a0;
  iVar5 = param_1 * 0x1e8;
  local_a0 = 0;
  do {
    FUN_0068e3f0();
    local_a0 = local_a0 + 0x18;
  } while (local_a0 < 0x1e0);
  *(undefined4 *)(unaff_EDI[3] + 4 + iVar5) = 0;
  uVar3 = FUN_004010f2();
  pcVar7 = "PodiumGirl5";
  iVar6 = (uVar3 & 3) + 1;
  local_a0 = iVar6;
  iVar4 = __stricmp(*(char **)(*unaff_EDI + 4),"PodiumGirl5");
  if (iVar4 != 0) {
    pcVar7 = "PodiumGirl6";
    iVar4 = __stricmp(*(char **)(*unaff_EDI + 4),"PodiumGirl6");
    if (iVar4 != 0) {
      pcVar7 = "PodiumGirl7";
      iVar4 = __stricmp(*(char **)(*unaff_EDI + 4),"PodiumGirl7");
      if (iVar4 != 0) {
        pcVar7 = "PodiumGirl8";
        iVar4 = __stricmp(*(char **)(*unaff_EDI + 4),"PodiumGirl8");
        if (iVar4 != 0) goto LAB_004fe94a;
      }
    }
  }
  iVar6 = (uVar3 & 3) + 5;
  local_a0 = iVar6;
LAB_004fe94a:
  if (iVar6 == 4) {
    uVar3 = FUN_004010f2();
    pcVar7 = (char *)0x3;
    local_a0 = uVar3 % 3 + 1;
  }
  local_94 = s_ConvoIdle_0076d8cc + param_1 * 0x94;
  FUN_00570730(pcVar7,local_90,"%s_%s%02dLoop%02d");
  bVar2 = FUN_0068e2f0((int *)(unaff_EDI[3] + 8 + iVar5),local_90,(char *)0x0);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    local_9c = 0;
    local_98 = 1;
    do {
      FUN_0068e2c0(*(int *)(*unaff_EDI + 0x14));
      local_9c = local_9c + 0x18;
      piVar1 = (int *)(unaff_EDI[3] + 4 + iVar5);
      *piVar1 = *piVar1 + 1;
      local_98 = local_98 + 1;
      if ((DAT_007a0aa0 != 0) || (*(int *)(DAT_007a08e8 + 0x42c) != 0)) break;
      FUN_00570730(extraout_ECX,local_90,"%s_%s%02dLoop%02d");
      bVar2 = FUN_0068e2f0((int *)(unaff_EDI[3] + local_9c + 8 + iVar5),local_90,(char *)0x0);
    } while (CONCAT31(extraout_var_00,bVar2) != 0);
  }
  __security_check_cookie(local_c ^ (uint)&local_a0);
  return;
}

