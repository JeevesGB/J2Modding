// FUN_008d89fb at 008d89fb

undefined4 FUN_008d89fb(uint param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  
  iVar3 = 0;
  *param_2 = 0;
  puVar5 = (uint *)0x0;
  iVar4 = (param_1 % 0x107) * 4;
  puVar2 = *(uint **)(iVar4 + DAT_00ab552c);
  if (puVar2 != (uint *)0x0) {
    do {
      puVar1 = puVar2;
      puVar2 = puVar1;
      if (*puVar1 == param_1) break;
      puVar2 = (uint *)puVar1[6];
      puVar5 = puVar1;
    } while (puVar2 != (uint *)0x0);
    if (puVar2 != (uint *)0x0) goto LAB_008d8ab7;
  }
  if (DAT_00ab5528 == 0x106) {
    puVar2 = (uint *)(DAT_00ab5524 + 0x1ca8);
  }
  else {
    puVar2 = (uint *)(DAT_00ab5528 * 0x1c + DAT_00ab5524);
    DAT_00ab5528 = DAT_00ab5528 + 1;
    uVar6 = 0;
    do {
      if (*(uint *)((int)&DAT_0044e628 + uVar6) == param_1) break;
      uVar6 = uVar6 + 0xc;
      iVar3 = iVar3 + 1;
    } while (uVar6 < 0x48);
    *puVar2 = param_1;
    puVar2[1] = *(uint *)(&UNK_0044e630 + iVar3 * 0xc);
    puVar2[2] = *(uint *)(&UNK_0044e62c + iVar3 * 0xc);
    puVar1 = puVar2 + 3;
    puVar2[4] = (uint)puVar1;
    *puVar1 = (uint)puVar1;
    uVar6 = DAT_00ab5530;
    puVar2[6] = 0;
    puVar2[5] = uVar6;
    if (puVar5 == (uint *)0x0) {
      *(uint **)(iVar4 + DAT_00ab552c) = puVar2;
    }
    else {
      puVar5[6] = (uint)puVar2;
    }
  }
LAB_008d8ab7:
  *param_2 = puVar2;
  return 0;
}

