// FUN_00429ae6 at 00429ae6

void FUN_00429ae6(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 *puVar9;
  undefined4 *puVar10;
  undefined1 local_9c [3];
  undefined1 uStack_99;
  undefined4 local_98;
  undefined4 *local_94 [32];
  uint uStack_14;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)local_9c;
  piVar4 = FUN_00571db0();
  local_94[0] = (undefined4 *)FUN_0056e300(8,0x10,0,0,piVar4);
  if (local_94[0] == (undefined4 *)0x0) {
    local_94[0] = (undefined4 *)0x0;
  }
  else {
    *local_94[0] = CReplayMarkerParse::vftable;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    local_98 = 0;
    FUN_004181f5();
    FUN_0042a282((int)local_9c);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    local_98 = 0;
    FUN_004181f5();
    FUN_0042a282((int)local_9c);
  }
  FUN_005b8e00((int)local_9c);
  FUN_004181f5();
  FUN_0042a282((int)local_9c);
  FUN_005b7a60(*(int *)(param_1 + 0x14));
  (**(code **)**(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8))(param_1 + 0x10);
  FUN_005b8e00((int)&stack0xffffff60);
  FUN_004181f5();
  FUN_0042a282((int)&stack0xffffff60);
  FUN_005b7a60(*(int *)(param_1 + 0x1c));
  (**(code **)**(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8))(param_1 + 0x18);
  FUN_0041da70();
  FUN_00570730(extraout_ECX,(char *)&local_98,"ReplayMarkers\\CamReplayMarker_");
  pcVar2 = *(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + *DAT_007992b4 * 4)
                     + 0x10);
  pcVar5 = pcVar2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar8 = local_9c + 3;
  do {
    pcVar7 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  pcVar7 = pcVar2;
  for (uVar6 = (uint)((int)pcVar5 - (int)pcVar2) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar6 = (int)pcVar5 - (int)pcVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  puVar9 = (undefined2 *)(local_9c + 3);
  do {
    pcVar2 = (char *)((int)puVar9 + 1);
    puVar9 = (undefined2 *)((int)puVar9 + 1);
  } while (*pcVar2 != '\0');
  *puVar9 = 0x5f;
  pcVar2 = *(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + *DAT_007992b4 * 4)
                     + 0x14);
  pcVar5 = pcVar2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar8 = local_9c + 3;
  do {
    pcVar7 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  pcVar7 = pcVar2;
  for (uVar6 = (uint)((int)pcVar5 - (int)pcVar2) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar6 = (int)pcVar5 - (int)pcVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  puVar3 = (undefined4 *)(local_9c + 3);
  do {
    puVar10 = puVar3;
    puVar3 = (undefined4 *)((int)puVar10 + 1);
  } while (*(char *)((int)puVar10 + 1) != '\0');
  *(undefined4 *)((int)puVar10 + 1) = 0x7478742e;
  *(undefined1 *)((int)puVar10 + 5) = 0;
  FUN_0042a117(_local_9c,&local_98);
  if (_local_9c != (undefined4 *)0x0) {
    (**(code **)*_local_9c)(1);
  }
  __security_check_cookie(uStack_14 ^ (uint)&stack0xffffff5c);
  return;
}

