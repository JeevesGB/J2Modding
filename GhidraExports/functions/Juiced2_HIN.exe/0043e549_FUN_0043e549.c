// FUN_0043e549 at 0043e549

void FUN_0043e549(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined4 *puVar11;
  char *pcVar12;
  bool bVar13;
  undefined4 local_18;
  uint local_10;
  int local_8;
  
  iVar3 = *(int *)(DAT_007a08e8 + 0x370);
  for (piVar4 = *(int **)(*(int *)(DAT_007a08e8 + 0x18) + 8);
      piVar4 != *(int **)(*(int *)(DAT_007a08e8 + 0x18) + 0xc); piVar4 = piVar4 + 1) {
    iVar8 = 0xb;
    bVar13 = true;
    pcVar10 = *(char **)*piVar4;
    pcVar12 = "DRIVERKEYS";
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      bVar13 = *pcVar10 == *pcVar12;
      pcVar10 = pcVar10 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar13);
    if (bVar13) break;
  }
  puVar5 = *(undefined4 **)(*piVar4 + 0xc);
  local_8 = 0;
  local_10 = local_10 & 0xffffff00;
  do {
    cVar1 = *(char *)(iVar3 + 0xed + local_8);
    local_18 = CONCAT31(local_18._1_3_,cVar1);
    if (cVar1 != '\0') {
      puVar11 = *(undefined4 **)(*piVar4 + 8);
      pbVar6 = (&PTR_s_THROTTLE_00775208)[local_8];
      iVar8 = FUN_005702b0("STEERING");
      if ((iVar8 == 0) || (iVar8 = FUN_005702b0("DRIVER_CAMERA_PAN_X"), iVar8 == 0)) {
        local_10 = CONCAT31(local_10._1_3_,*(undefined1 *)(local_8 + iVar3 + 0xee));
      }
      for (; puVar11 != puVar5; puVar11 = puVar11 + 1) {
        pbVar7 = *(byte **)*puVar11;
        pbVar9 = pbVar6;
        do {
          bVar2 = *pbVar9;
          bVar13 = bVar2 < *pbVar7;
          if (bVar2 != *pbVar7) {
LAB_0043e61d:
            iVar8 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_0043e622;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar9[1];
          bVar13 = bVar2 < pbVar7[1];
          if (bVar2 != pbVar7[1]) goto LAB_0043e61d;
          pbVar9 = pbVar9 + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar2 != 0);
        iVar8 = 0;
LAB_0043e622:
        if (iVar8 == 0) {
          FUN_0043e667(local_18,0);
          if ((char)local_10 != '\0') {
            FUN_0043e667(local_10,1);
            local_8 = local_8 + 1;
            local_10 = local_10 & 0xffffff00;
          }
          break;
        }
      }
    }
    local_8 = local_8 + 1;
    if (0xd < local_8) {
      return;
    }
  } while( true );
}

