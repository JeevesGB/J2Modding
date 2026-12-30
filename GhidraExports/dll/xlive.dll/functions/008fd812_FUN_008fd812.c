// FUN_008fd812 at 008fd812

void FUN_008fd812(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  
  puVar6 = (undefined4 *)&DAT_0044f958;
  puVar8 = param_2;
  for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
  *(undefined1 *)((int)puVar8 + 2) = *(undefined1 *)((int)puVar6 + 2);
  if ((*(char **)(param_1 + 8) != (char *)0x0) &&
     ((cVar1 = **(char **)(param_1 + 8), cVar1 == '\r' || (cVar1 == 'K')))) {
    pbVar7 = *(byte **)(param_1 + 8);
    iVar4 = *pbVar7 - 1;
    if (-1 < iVar4) {
      iVar2 = 0;
      do {
        bVar3 = *pbVar7;
        if (bVar3 == 0) {
          bVar3 = (&DAT_0044f958)[iVar2];
LAB_008fd857:
          *(byte *)(iVar2 + (int)param_2) = bVar3;
        }
        else {
          bVar5 = (&UNK_0044f9a8)[iVar2];
          if ((bVar5 <= bVar3) && (bVar5 = (&UNK_0044f9f8)[iVar2], bVar3 <= bVar5))
          goto LAB_008fd857;
          *(byte *)(iVar2 + (int)param_2) = bVar5;
        }
        pbVar7 = pbVar7 + 1;
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
  }
  *(byte *)((int)param_2 + 1) = *(byte *)((int)param_2 + 1) & 0xf6;
  return;
}

