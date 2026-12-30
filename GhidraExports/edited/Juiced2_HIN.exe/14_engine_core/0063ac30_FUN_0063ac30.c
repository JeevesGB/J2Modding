// FUN_0063ac30 at 0063ac30

void FUN_0063ac30(uint param_1)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *unaff_ESI;
  uint local_8;
  uint local_4;
  
  iVar7 = (param_1 >> 5) + 1;
  local_8 = (param_1 >> 5) + 3;
  local_4 = 8;
  puVar3 = &local_8;
  if (local_8 < 9) {
    puVar3 = &local_4;
  }
  uVar2 = *puVar3;
  unaff_ESI[9] = uVar2;
  piVar4 = FUN_00571db0();
  iVar5 = FUN_0056e300(uVar2 * 4,0x10,0,0,piVar4);
  piVar4 = (int *)(iVar5 + ((uint)(unaff_ESI[9] - iVar7) >> 1) * 4);
  piVar1 = piVar4 + iVar7;
  unaff_ESI[8] = iVar5;
  for (piVar8 = piVar4; piVar8 < piVar1; piVar8 = piVar8 + 1) {
    piVar6 = FUN_00571db0();
    iVar7 = FUN_0056e300(0x80,0x10,0,0,piVar6);
    *piVar8 = iVar7;
  }
  unaff_ESI[3] = piVar4;
  iVar7 = *piVar4;
  unaff_ESI[1] = iVar7;
  unaff_ESI[2] = iVar7 + 0x80;
  unaff_ESI[7] = piVar1 + -1;
  iVar7 = piVar1[-1];
  unaff_ESI[5] = iVar7;
  unaff_ESI[6] = iVar7 + 0x80;
  *unaff_ESI = unaff_ESI[1];
  unaff_ESI[4] = unaff_ESI[5] + (param_1 & 0x1f) * 4;
  return;
}

