// FUN_0051d91f at 0051d91f

void __fastcall FUN_0051d91f(undefined4 param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auVar4 [4];
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 auVar8 [4];
  char *pcVar9;
  char *pcVar10;
  undefined2 *puVar11;
  char *pcVar12;
  undefined1 auStack_9c [4];
  int *local_98;
  undefined1 local_94 [4];
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_9c;
  builtin_strncpy(local_90,"goals\\",7);
  local_94 = (undefined1  [4])(param_3 + 4);
  pcVar3 = (char *)local_94;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar10 = local_94 + 3;
  do {
    pcVar12 = pcVar10 + 1;
    pcVar10 = pcVar10 + 1;
  } while (*pcVar12 != '\0');
  pcVar12 = (char *)local_94;
  for (uVar7 = (uint)((int)pcVar3 - (int)local_94) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar12;
    pcVar12 = pcVar12 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar7 = (int)pcVar3 - (int)local_94 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar10 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    pcVar10 = pcVar10 + 1;
  }
  puVar11 = (undefined2 *)(local_94 + 3);
  do {
    pcVar3 = (char *)((int)puVar11 + 1);
    puVar11 = (undefined2 *)((int)puVar11 + 1);
  } while (*pcVar3 != '\0');
  iVar2 = *param_2;
  *puVar11 = 0x5c;
  local_98 = param_2;
  pcVar10 = (char *)(**(code **)(iVar2 + 4))();
  pcVar3 = pcVar10;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar12 = local_94 + 3;
  do {
    pcVar9 = pcVar12 + 1;
    pcVar12 = pcVar12 + 1;
  } while (*pcVar9 != '\0');
  pcVar9 = pcVar10;
  for (uVar7 = (uint)((int)pcVar3 - (int)pcVar10) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar7 = (int)pcVar3 - (int)pcVar10 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar12 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar12 = pcVar12 + 1;
  }
  FUN_0052026e(local_90);
  builtin_strncpy(local_90,"goals\\",7);
  auVar4 = local_94;
  do {
    cVar1 = *(char *)auVar4;
    auVar4 = (undefined1  [4])((int)auVar4 + 1);
  } while (cVar1 != '\0');
  pcVar3 = local_94 + 3;
  do {
    pcVar10 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar10 != '\0');
  auVar8 = local_94;
  for (uVar7 = (uint)((int)auVar4 - (int)local_94) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)auVar8;
    auVar8 = (undefined1  [4])((int)auVar8 + 4);
    pcVar3 = pcVar3 + 4;
  }
  for (uVar7 = (int)auVar4 - (int)local_94 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar3 = *(char *)auVar8;
    auVar8 = (undefined1  [4])((int)auVar8 + 1);
    pcVar3 = pcVar3 + 1;
  }
  puVar11 = (undefined2 *)(local_94 + 3);
  do {
    pcVar3 = (char *)((int)puVar11 + 1);
    puVar11 = (undefined2 *)((int)puVar11 + 1);
  } while (*pcVar3 != '\0');
  iVar2 = *local_98;
  *puVar11 = 0x5c;
  pcVar10 = (char *)(**(code **)(iVar2 + 4))();
  pcVar3 = pcVar10;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar12 = local_94 + 3;
  do {
    pcVar9 = pcVar12 + 1;
    pcVar12 = pcVar12 + 1;
  } while (*pcVar9 != '\0');
  pcVar9 = pcVar10;
  for (uVar7 = (uint)((int)pcVar3 - (int)pcVar10) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar7 = (int)pcVar3 - (int)pcVar10 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar12 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar12 = pcVar12 + 1;
  }
  piVar5 = FUN_00571db0();
  puVar6 = (undefined4 *)FUN_0056e300(0x50,0x10,0,0,piVar5);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = CGoalParse::vftable;
    puVar6[0x12] = 0;
  }
  FUN_0051e00f(puVar6,local_90);
  if (puVar6 != (undefined4 *)0x0) {
    (**(code **)*puVar6)(1);
  }
  __security_check_cookie(local_c ^ (uint)auStack_9c);
  return;
}

