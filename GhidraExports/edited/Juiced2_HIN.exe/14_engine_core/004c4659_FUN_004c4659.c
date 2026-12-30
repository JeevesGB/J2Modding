// FUN_004c4659 at 004c4659

void FUN_004c4659(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  
  DAT_00798810 = (DAT_007a92fc - DAT_007a92f8) / 0xb8;
  if (9 < DAT_00798810) {
    DAT_00798810 = 10;
  }
  iVar4 = 0;
  if (DAT_00798810 != 0) {
    puVar5 = &DAT_00798818;
    uVar6 = 0x14;
    do {
      iVar8 = DAT_007a9548;
      puVar5[-1] = *(undefined4 *)(iVar4 + DAT_007a92f8);
      uVar2 = FUN_00585820(uVar6 - 0x14,iVar8);
      iVar8 = DAT_007a9548;
      *puVar5 = uVar2;
      uVar2 = FUN_00585820(uVar6 - 10,iVar8);
      iVar8 = DAT_007a9548;
      puVar5[1] = uVar2;
      uVar2 = FUN_00585820(uVar6,iVar8);
      iVar8 = DAT_007a9548;
      puVar5[2] = uVar2;
      uVar2 = FUN_00585820(uVar6 + 10,iVar8);
      iVar4 = iVar4 + 0xb8;
      puVar5[3] = uVar2;
      uVar1 = uVar6 - 0x13;
      puVar5 = puVar5 + 5;
      uVar6 = uVar6 + 1;
    } while (uVar1 < DAT_00798810);
  }
  iVar8 = 1;
  uVar2 = 0xcc;
  puVar5 = &DAT_00798810;
  puVar7 = &DAT_007988f8;
  for (iVar4 = 0x33; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar3 = FUN_004c5e2a((undefined4 *)0x0);
  FUN_004c2682(10,uVar3,uVar2,iVar8);
  return;
}

