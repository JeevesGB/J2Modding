// FUN_0057b290 at 0057b290

int FUN_0057b290(void *param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  undefined2 *puVar12;
  char local_104 [260];
  
  pcVar3 = param_2;
  if (DAT_007a0c54 == 0) {
    iVar11 = 0;
LAB_0057b37b:
    pcVar8 = (char *)FUN_0057b240((int)param_1,iVar11);
    pcVar10 = local_104;
    do {
      cVar1 = *pcVar8;
      *pcVar10 = cVar1;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    puVar12 = (undefined2 *)&stack0xfffffefb;
    do {
      pcVar10 = (char *)((int)puVar12 + 1);
      puVar12 = (undefined2 *)((int)puVar12 + 1);
    } while (*pcVar10 != '\0');
    *puVar12 = 0x2c;
  }
  else {
    piVar6 = FUN_0057b870();
    if ((piVar6[1] - *piVar6 & 0xfffffffcU) == 0) {
      iVar11 = -1;
    }
    else {
      puVar7 = FUN_0057b870();
      iVar11 = *(int *)(puVar7[1] + -4);
      if (iVar11 != -1) goto LAB_0057b37b;
    }
    local_104[0] = '\0';
  }
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar4 = (int)pcVar3 - (int)param_2;
  pcVar3 = &stack0xfffffefb;
  do {
    pcVar10 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar10 != '\0');
  for (uVar9 = uVar4 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar3 = *param_2;
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  iVar5 = FUN_0057af60(param_1,local_104,iVar11);
  piVar6 = FUN_0057b870();
  iVar11 = piVar6[2];
  if (piVar6[1] == *piVar6 + iVar11 * 4) {
    uVar4 = ((uint)(iVar11 * 3) >> 1) + 1;
    if (iVar11 == 0) {
      uVar4 = 1;
    }
    FUN_005ceab0(uVar4);
  }
  piVar2 = (int *)piVar6[1];
  piVar6[1] = (int)(piVar2 + 1);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar5;
  }
  return iVar5;
}

