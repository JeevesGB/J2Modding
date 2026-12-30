// FUN_007698b5 at 007698b5

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_007698b5(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *unaff_ESI;
  undefined4 *puVar7;
  
  unaff_ESI[3] = unaff_ESI[3] + 1;
  unaff_ESI[10] = unaff_ESI[10] + 1;
  uVar6 = unaff_ESI[5];
  unaff_ESI[5] = uVar6 + 1;
  piVar4 = (int *)(*unaff_ESI + uVar6 * 4);
  piVar1 = (int *)(*unaff_ESI + (unaff_ESI[6] + uVar6) * 4);
  *piVar1 = 0;
  uVar2 = unaff_ESI[4];
  while (iVar3 = *piVar4, iVar3 != 0) {
    if (*(uint *)(iVar3 + 8) % uVar2 == uVar6) {
      piVar4 = (int *)(*piVar4 + 4);
    }
    else {
      *piVar4 = *(int *)(*piVar4 + 4);
      *(int *)(iVar3 + 4) = *piVar1;
      *piVar1 = iVar3;
    }
  }
  if ((uint)unaff_ESI[6] <= (uint)unaff_ESI[5]) {
    uVar6 = unaff_ESI[4] * 2;
    iVar3 = FUN_00763627(*unaff_ESI,unaff_ESI[4] << 3,s___crypto_lhash_lhash_c_00c80050,0x156);
    if (iVar3 == 0) {
      unaff_ESI[0x17] = unaff_ESI[0x17] + 1;
    }
    else {
      uVar2 = unaff_ESI[4];
      if (uVar2 < uVar6) {
        puVar7 = (undefined4 *)(iVar3 + uVar2 * 4);
        for (iVar5 = uVar6 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
      }
      unaff_ESI[0xb] = unaff_ESI[0xb] + 1;
      unaff_ESI[6] = unaff_ESI[4];
      unaff_ESI[4] = uVar6;
      *unaff_ESI = iVar3;
    }
    unaff_ESI[5] = 0;
  }
  return;
}

