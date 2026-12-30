// FUN_004cbddd at 004cbddd

void FUN_004cbddd(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if (param_1 == 0) {
    DAT_007a92fc = DAT_007a92f8;
  }
  else if (DAT_007a9300 < param_1) {
    puVar3 = (undefined4 *)FUN_00401086(param_1 * 0xb8);
    uVar4 = ((int)DAT_007a92fc - (int)DAT_007a92f8) / 0xb8;
    iVar5 = 0;
    if (DAT_007a92f8 != (undefined4 *)0x0) {
      puVar1 = puVar3;
      puVar7 = DAT_007a92f8;
      uVar2 = uVar4;
      if (param_1 <= uVar4) {
        uVar2 = param_1;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (puVar1 != (undefined4 *)0x0) {
          puVar8 = (undefined4 *)(iVar5 + (int)puVar7);
          puVar9 = puVar1;
          for (iVar6 = 0x2e; puVar7 = DAT_007a92f8, iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
        }
        iVar5 = iVar5 + 0xb8;
        puVar1 = puVar1 + 0x2e;
      }
      FUN_0056e3b0((int)puVar7);
    }
    DAT_007a92fc = puVar3 + uVar4 * 0x2e;
    DAT_007a9300 = param_1;
    DAT_007a92f8 = puVar3;
  }
  else if (param_1 < (uint)(((int)DAT_007a92fc - (int)DAT_007a92f8) / 0xb8)) {
    DAT_007a92fc = DAT_007a92f8 + param_1 * 0x2e;
  }
  return;
}

