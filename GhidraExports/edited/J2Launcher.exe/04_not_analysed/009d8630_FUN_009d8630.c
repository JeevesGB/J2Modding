// FUN_009d8630 at 009d8630

void FUN_009d8630(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  puVar6 = param_1;
  for (iVar3 = 0x200; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  iVar3 = 0;
  iVar7 = 0;
  do {
    uVar5 = 0;
    do {
      uVar4 = 0;
      do {
        uVar2 = *(byte *)(uVar4 + param_2) - 1;
        if (((int)uVar2 >> 2 == iVar3) &&
           ((*(uint *)(&DAT_00cc03a8 + (uVar2 & 3) * 4) & uVar5) != 0)) {
          pbVar1 = (byte *)((int)param_1 + (iVar7 + uVar5) * 8 + ((int)uVar4 >> 3));
          *pbVar1 = *pbVar1 | (&DAT_00cc0388)[(uVar4 & 7) * 4];
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < 0x40);
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 0x10);
    iVar7 = iVar7 + 0x10;
    iVar3 = iVar3 + 1;
  } while (iVar7 < 0x100);
  return;
}

