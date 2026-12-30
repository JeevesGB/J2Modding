// FUN_0057ea80 at 0057ea80

int FUN_0057ea80(uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 extraout_ECX;
  int iVar7;
  int iVar8;
  uint *puVar9;
  size_t sVar10;
  
  uVar3 = param_1;
  piVar1 = (int *)(param_1 + 0xcc);
  piVar2 = (int *)(param_1 + 200);
  iVar8 = 0;
  param_1 = 0;
  iVar6 = 0;
  if ((*piVar1 - *piVar2) / 0x98 != 0) {
    do {
      puVar9 = (uint *)(*(int *)(uVar3 + 200) + iVar8);
      DVar4 = GetTickCount();
      if (5.0 < (float)CONCAT44(-(uint)(DVar4 < puVar9[0x1e]) - puVar9[0x1f],DVar4 - puVar9[0x1e]) *
                (float)puVar9[0x20]) {
        puVar9[0x1b] = 1;
      }
      if (puVar9[0x1b] == 0) {
LAB_0057ebc7:
        param_1 = param_1 + 1;
        iVar8 = iVar8 + 0x98;
      }
      else {
        DVar4 = GetTickCount();
        puVar9[0x19] = (uint)((float)CONCAT44(-(uint)(DVar4 < puVar9[0x1e]) - puVar9[0x1f],
                                              DVar4 - puVar9[0x1e]) * (float)puVar9[0x20] +
                             (float)puVar9[0x19]);
        DVar4 = GetTickCount();
        puVar9[0x1e] = DVar4;
        puVar9[0x1f] = 0;
        puVar9[0x1a] = puVar9[0x1a] + 1;
        puVar9[0x1b] = 0;
        if (puVar9[0x1a] != 4) {
          sVar10 = 0xc;
          puVar5 = FUN_0057dfd0(uVar3,0xc,0);
          FUN_0057e0b0(uVar3,puVar9,puVar5,sVar10);
          goto LAB_0057ebc7;
        }
        (*(code *)puVar9[0x23])(puVar9,(float)puVar9[0x19] * DAT_0078f290,puVar9[0x24]);
        FUN_0057ec10(extraout_ECX,(undefined4 *)(*(int *)(uVar3 + 0xcc) + -0x98));
        if (*(uint *)(uVar3 + 200) < *(uint *)(uVar3 + 0xcc)) {
          *(uint *)(uVar3 + 0xcc) = *(uint *)(uVar3 + 0xcc) - 0x98;
        }
      }
      iVar7 = *(int *)(uVar3 + 0xcc) - *(int *)(uVar3 + 200);
      iVar6 = iVar7 * 0x6bca1af3;
    } while (param_1 < (uint)(iVar7 / 0x98));
  }
  return iVar6;
}

