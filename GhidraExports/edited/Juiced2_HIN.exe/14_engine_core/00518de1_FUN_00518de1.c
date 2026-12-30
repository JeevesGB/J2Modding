// FUN_00518de1 at 00518de1

void __fastcall FUN_00518de1(undefined **param_1)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined **ppuVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  char *pcVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined1 auStack_9c [4];
  undefined4 *local_98;
  undefined1 local_94 [3];
  undefined4 uStack_91;
  undefined1 auStack_8c [128];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_9c;
  _local_94 = param_1;
  piVar3 = FUN_00571db0();
  local_98 = (undefined4 *)FUN_0056e300(8,0x10,0,0,piVar3);
  if (local_98 == (undefined4 *)0x0) {
    local_98 = (undefined4 *)0x0;
  }
  else {
    *local_98 = CEdMarkerParse::vftable;
  }
  iVar7 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x38);
  if (*(int *)(iVar7 + 0x10) == 0) {
    puVar14 = (undefined *)0x0;
    puVar15 = (undefined *)0x0;
    puVar16 = (undefined *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00492f90(*(int *)(iVar7 + 0x10));
    puVar15 = (undefined *)*puVar4;
    puVar14 = (undefined *)puVar4[1];
    puVar16 = (undefined *)puVar4[2];
  }
  ppuVar5 = param_1 + 2;
  iVar7 = 0x76;
  do {
    ppuVar5[-2] = puVar15;
    puVar15 = (undefined *)((float)puVar15 + DAT_007967f8);
    ppuVar5[-1] = puVar14;
    *ppuVar5 = puVar16;
    ppuVar5 = ppuVar5 + 4;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  FUN_00570730(0,(char *)((int)&uStack_91 + 1),"Markers\\CamMarker_");
  pcVar2 = *(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + *DAT_007992b4 * 4)
                     + 0x10);
  pcVar6 = pcVar2;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar10 = local_94 + 3;
  do {
    pcVar9 = pcVar10 + 1;
    pcVar10 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  pcVar9 = pcVar2;
  for (uVar8 = (uint)((int)pcVar6 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar8 = (int)pcVar6 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar10 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar10 = pcVar10 + 1;
  }
  puVar4 = (undefined4 *)(local_94 + 3);
  do {
    puVar11 = puVar4;
    puVar4 = (undefined4 *)((int)puVar11 + 1);
  } while (*(char *)((int)puVar11 + 1) != '\0');
  *(undefined4 *)((int)puVar11 + 1) = 0x7478742e;
  *(undefined1 *)((int)puVar11 + 5) = 0;
  FUN_00518ce2(local_98,(int)&uStack_91 + 1);
  FUN_00570730(extraout_ECX,(char *)((int)&uStack_91 + 1),"Markers\\CamMarker_");
  puVar4 = local_98;
  pcVar2 = *(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + *DAT_007992b4 * 4)
                     + 0x10);
  pcVar6 = pcVar2;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar10 = local_94 + 3;
  do {
    pcVar9 = pcVar10 + 1;
    pcVar10 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  pcVar9 = pcVar2;
  for (uVar8 = (uint)((int)pcVar6 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar8 = (int)pcVar6 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar10 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar10 = pcVar10 + 1;
  }
  puVar12 = (undefined2 *)(local_94 + 3);
  do {
    pcVar2 = (char *)((int)puVar12 + 1);
    puVar12 = (undefined2 *)((int)puVar12 + 1);
  } while (*pcVar2 != '\0');
  *puVar12 = 0x5f;
  pcVar2 = *(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + *DAT_007992b4 * 4)
                     + 0x14);
  pcVar6 = pcVar2;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar10 = local_94 + 3;
  do {
    pcVar9 = pcVar10 + 1;
    pcVar10 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  pcVar9 = pcVar2;
  for (uVar8 = (uint)((int)pcVar6 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar8 = (int)pcVar6 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar10 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar10 = pcVar10 + 1;
  }
  puVar11 = (undefined4 *)(local_94 + 3);
  do {
    puVar13 = puVar11;
    puVar11 = (undefined4 *)((int)puVar13 + 1);
  } while (*(char *)((int)puVar13 + 1) != '\0');
  *(undefined4 *)((int)puVar13 + 1) = 0x7478742e;
  *(undefined1 *)((int)puVar13 + 5) = 0;
  FUN_00518ce2(local_98,(int)&uStack_91 + 1);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(1);
  }
  FUN_00518ff0(_local_94);
  __security_check_cookie(local_c ^ (uint)auStack_9c);
  return;
}

