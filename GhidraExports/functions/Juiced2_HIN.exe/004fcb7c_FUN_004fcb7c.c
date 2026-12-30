// FUN_004fcb7c at 004fcb7c

void FUN_004fcb7c(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  int iVar8;
  
  puVar3 = param_1;
  piVar4 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_00401063(0x25c8,0x10,0,0,piVar4);
  if (puVar5 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    param_1 = FUN_0046a417(puVar5);
  }
  iVar8 = 1;
  if (puVar3[0x15] == 0) {
    FUN_00463c37(*(uint **)(puVar3[6] + puVar3[0x1f] * 4));
    FUN_0046b3cd(iVar8);
  }
  else {
    FUN_0046b3cd(1);
    puVar3[0x20] = *(undefined4 *)(puVar3[10] + 4 + puVar3[0x1f] * 8);
  }
  if (puVar3[0x13] != 0) {
    piVar4 = puVar3 + 0x17;
    puVar3[0x18] = *piVar4;
    uVar7 = 0;
    do {
      iVar8 = FUN_00463d17((void *)(*(uint *)*param_1 & 0xff),uVar7);
      if (iVar8 != 0) {
        iVar8 = puVar3[0x19];
        if (puVar3[0x18] == *piVar4 + iVar8 * 4) {
          uVar6 = ((uint)(iVar8 * 3) >> 1) + 1;
          if (iVar8 == 0) {
            uVar6 = 1;
          }
          FUN_00499865(uVar6);
        }
        puVar1 = (uint *)puVar3[0x18];
        puVar3[0x18] = puVar1 + 1;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uVar7;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 10);
    if (puVar3[0x14] == 0) {
      iVar8 = puVar3[0x18];
      iVar2 = *piVar4;
      uVar7 = FUN_004010f2();
      uVar7 = uVar7 % (uint)(iVar8 - iVar2 >> 2);
      puVar3[0x1b] = uVar7;
      iVar8 = *(int *)(*piVar4 + uVar7 * 4);
      iVar2 = *(int *)(DAT_007a08e8 + 0x84);
      uVar7 = FUN_004010f2();
      puVar3[0x1c] = uVar7 % *(uint *)(iVar8 * 0x24 + iVar2 + 8);
    }
    FUN_0046cb47(*(uint *)(*piVar4 + puVar3[0x1b] * 4),puVar3[0x1c]);
    FUN_0046cb47(*(uint *)(*piVar4 + puVar3[0x1b] * 4),puVar3[0x1c]);
    FUN_0046cb47(*(uint *)(*piVar4 + puVar3[0x1b] * 4),puVar3[0x1c]);
  }
  FUN_0045eb8b();
  FUN_004f4992(2,0xc,(int)param_1,0);
  piVar4 = FUN_004f49fe(0xc);
  FUN_004f62b2(extraout_ECX,(int)piVar4);
  iVar8 = FUN_00516b31(-1);
  *(undefined4 *)(iVar8 + 0x960) = 1;
  return;
}

