// FUN_00479150 at 00479150

void __thiscall FUN_00479150(void *this,int param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 local_12c [8];
  undefined1 local_124 [4];
  undefined4 local_120;
  undefined1 local_11c [4];
  int local_118;
  undefined4 *local_114;
  undefined4 local_110;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_114 = param_2;
  local_120 = 0;
  local_118 = 0;
  local_110 = (char *)FUN_00462bc4(this,(int)(short)(*(int **)(param_1 + 0x910))[0x95f],
                                   **(int **)(param_1 + 0x910));
  uVar5 = extraout_ECX;
  if (local_110 != (char *)0x0) {
    builtin_strncpy(local_10c,"models\\",8);
    _memset(local_10c + 8,0,0xf8);
    pcVar2 = local_110;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar8 = (char *)((int)&local_110 + 3);
    do {
      pcVar9 = pcVar8 + 1;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar9 != '\0');
    pcVar9 = local_110;
    for (uVar4 = (uint)((int)pcVar2 - (int)local_110) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = (int)pcVar2 - (int)local_110 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar8 = pcVar8 + 1;
    }
    FUN_005b8ad0((int)local_12c,local_114);
    FUN_004181f5();
    FUN_0042a282((int)local_12c);
    uVar5 = extraout_ECX_00;
  }
  pcVar2 = (char *)FUN_00462bc4(uVar5,(int)*(short *)((int)*(int **)(param_1 + 0x910) + 0x257e),
                                **(int **)(param_1 + 0x910));
  if ((pcVar2 != (char *)0x0) && (local_110 != pcVar2)) {
    if (local_110 != (char *)0x0) {
      iVar3 = __stricmp(local_110,pcVar2);
      if (iVar3 == 0) goto LAB_00479321;
    }
    builtin_strncpy(local_10c,"models\\",8);
    _memset(local_10c + 8,0,0xf8);
    pcVar8 = pcVar2;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    pcVar9 = (char *)((int)&local_110 + 3);
    do {
      pcVar6 = pcVar9 + 1;
      pcVar9 = pcVar9 + 1;
    } while (*pcVar6 != '\0');
    pcVar6 = pcVar2;
    for (uVar4 = (uint)((int)pcVar8 - (int)pcVar2) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar4 = (int)pcVar8 - (int)pcVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar9 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
    }
    FUN_005b8ad0((int)local_12c,local_114);
    FUN_004181f5();
    FUN_0042a282((int)local_12c);
    if (local_118 != 0) goto LAB_00479332;
  }
LAB_00479321:
  FUN_004181f5();
LAB_00479332:
  piVar7 = (int *)(param_1 + 0x1a8);
  iVar3 = 4;
  do {
    FUN_0046e643(local_114,*piVar7,*(undefined4 *)(param_1 + 0x910),(float)local_124,
                 (float)local_11c);
    piVar7 = piVar7 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0042a282((int)local_11c);
  FUN_0042a282((int)local_124);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

