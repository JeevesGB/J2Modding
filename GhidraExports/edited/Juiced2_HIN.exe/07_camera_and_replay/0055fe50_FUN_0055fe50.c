// FUN_0055fe50 at 0055fe50

void __fastcall FUN_0055fe50(int *param_1)

{
  short sVar1;
  longlong lVar2;
  undefined4 *puVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  int *piVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  uint uVar10;
  int iVar11;
  
  iVar11 = *param_1;
  piVar7 = (int *)(iVar11 + 0xc);
  *piVar7 = *piVar7 + 1;
  psVar4 = (short *)(*(int *)(iVar11 + 4) + 2);
  param_1[1] = (int)psVar4;
  for (; (*psVar4 != 0xd || (psVar4[1] != 10)); psVar4 = psVar4 + 1) {
  }
  for (psVar4 = psVar4 + 2; (*psVar4 != 0xd || (psVar4[1] != 10)); psVar4 = psVar4 + 1) {
  }
  for (psVar4 = psVar4 + 2; (*psVar4 != 0xd || (psVar4[1] != 10)); psVar4 = psVar4 + 1) {
  }
  for (psVar4 = psVar4 + 2; (*psVar4 != 0xd || (psVar4[1] != 10)); psVar4 = psVar4 + 1) {
  }
  sVar1 = psVar4[2];
  psVar4 = psVar4 + 2;
  do {
    if (sVar1 == 0) {
      FUN_0056c760();
      return;
    }
    while (sVar1 != 0x3d) {
      psVar4 = psVar4 + 1;
      sVar1 = *psVar4;
    }
    psVar5 = psVar4 + 2;
    sVar1 = *psVar5;
    psVar6 = psVar5;
    while (sVar1 != 0xa4) {
      psVar6 = psVar6 + 1;
      sVar1 = *psVar6;
    }
    psVar4 = psVar6 + 3;
    *psVar6 = 0;
    iVar11 = (int)psVar4 - (int)psVar5 >> 1;
    piVar7 = FUN_00571db0();
    lVar2 = (ulonglong)(iVar11 - 1) * 2;
    puVar8 = (undefined2 *)
             FUN_0056e300(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0x10,0,0,
                          piVar7);
    iVar11 = iVar11 + -2;
    puVar9 = puVar8;
    if (*psVar5 != 0) {
      do {
        if (iVar11 == 0) break;
        *puVar9 = *(undefined2 *)(((int)psVar5 - (int)puVar8) + (int)puVar9);
        puVar9 = puVar9 + 1;
        iVar11 = iVar11 + -1;
      } while (*(short *)(((int)psVar5 - (int)puVar8) + (int)puVar9) != 0);
    }
    *puVar9 = 0;
    if (DAT_007b5a78 == (undefined4 *)(DAT_007b5a74 + DAT_007b5a7c * 4)) {
      uVar10 = ((uint)(DAT_007b5a7c * 3) >> 1) + 1;
      if (DAT_007b5a7c == 0) {
        uVar10 = 1;
      }
      FUN_005ceab0(uVar10);
    }
    puVar3 = DAT_007b5a78 + 1;
    if (DAT_007b5a78 != (undefined4 *)0x0) {
      *DAT_007b5a78 = puVar8;
      DAT_007b5a78 = puVar3;
      puVar3 = DAT_007b5a78;
    }
    DAT_007b5a78 = puVar3;
    sVar1 = *psVar4;
  } while( true );
}

