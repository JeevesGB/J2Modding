// FUN_008336e4 at 008336e4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_008336e4(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  bool bVar10;
  byte local_44 [24];
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char local_20 [12];
  undefined4 local_14;
  int local_10;
  byte *local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x8336ef;
  iVar5 = *param_1;
  puVar3 = (undefined4 *)param_1[2];
  if (param_1[1] == 0x17) {
    if (iVar5 < 0xb) {
      return 0;
    }
    if (0x11 < iVar5) {
      return 0;
    }
    local_2c = *puVar3;
    uStack_28 = puVar3[1];
    uStack_24 = CONCAT22(uStack_24._2_2_,*(undefined2 *)(puVar3 + 2));
    pcVar8 = (char *)((int)&uStack_24 + 2);
    pcVar4 = (char *)((int)puVar3 + 10);
  }
  else {
    if (iVar5 < 0xd) {
      return 0;
    }
    local_2c = *puVar3;
    uStack_28 = puVar3[1];
    uStack_24 = puVar3[2];
    pcVar8 = local_20;
    pcVar4 = (char *)(puVar3 + 3);
  }
  cVar1 = *pcVar4;
  if (((cVar1 == 'Z') || (cVar1 == '-')) || (cVar1 == '+')) {
    *pcVar8 = '0';
    pcVar8[1] = '0';
  }
  else {
    *pcVar8 = cVar1;
    pcVar8[1] = pcVar4[1];
    pcVar4 = pcVar4 + 2;
    if (*pcVar4 == '.') {
      do {
        pcVar4 = pcVar4 + 1;
        if (*pcVar4 < '0') break;
      } while (*pcVar4 < ':');
    }
  }
  cVar1 = *pcVar4;
  pcVar8[2] = 'Z';
  pcVar8[3] = '\0';
  if (cVar1 == 'Z') {
    iVar5 = 0;
  }
  else {
    if ((cVar1 != '+') && (cVar1 != '-')) {
      return 0;
    }
    iVar5 = pcVar4[4] + -0x7dd0 + ((int)pcVar4[3] + ((int)pcVar4[2] + pcVar4[1] * 10) * 6) * 10;
    if (cVar1 == '-') {
      iVar5 = -iVar5;
    }
  }
  local_10 = param_1[1];
  local_c = local_44;
  local_14 = 0x18;
  iVar5 = FUN_008334b2(&local_14,iVar5 * -0x3c,param_2);
  if (iVar5 == 0) {
    return 0;
  }
  if (param_1[1] == 0x17) {
    iVar5 = local_2c._1_1_ + -0x210 + (char)(byte)local_2c * 10;
    if (iVar5 < 0x32) {
      iVar5 = iVar5 + 100;
    }
    iVar6 = (char)local_44[1] + -0x210 + (char)local_44[0] * 10;
    if (iVar6 < 0x32) {
      iVar6 = iVar6 + 100;
    }
    if (iVar5 < iVar6) {
      return -1;
    }
    if (iVar6 < iVar5) {
      return 1;
    }
  }
  pbVar9 = local_44;
  pbVar7 = (byte *)&local_2c;
  do {
    bVar2 = *pbVar7;
    bVar10 = bVar2 < *pbVar9;
    if (bVar2 != *pbVar9) {
LAB_00833852:
      iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_00833857;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar7[1];
    bVar10 = bVar2 < pbVar9[1];
    if (bVar2 != pbVar9[1]) goto LAB_00833852;
    pbVar7 = pbVar7 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar2 != 0);
  iVar5 = 0;
LAB_00833857:
  if (iVar5 == 0) {
    return -1;
  }
  return iVar5;
}

