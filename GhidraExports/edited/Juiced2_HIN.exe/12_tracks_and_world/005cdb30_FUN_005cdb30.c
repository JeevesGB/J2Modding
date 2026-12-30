// FUN_005cdb30 at 005cdb30

void FUN_005cdb30(ushort param_1)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_ESI;
  uint uVar5;
  
  uVar5 = (uint)param_1;
  unaff_ESI[1] = uVar5;
  piVar2 = FUN_00571db0();
  uVar3 = FUN_0056e300(uVar5 * 8,0x10,0,0,piVar2);
  *unaff_ESI = uVar3;
  piVar2 = FUN_00571db0();
  uVar3 = FUN_0056e300(uVar5 * 2,0x10,0,0,piVar2);
  unaff_ESI[2] = uVar3;
  uVar1 = 0;
  if (param_1 != 0) {
    iVar4 = 0;
    do {
      *(ushort *)(iVar4 + unaff_ESI[2]) = uVar1;
      uVar1 = uVar1 + 1;
      iVar4 = iVar4 + 2;
    } while (uVar1 < param_1);
    *(undefined2 *)(unaff_ESI + 3) = 0;
    return;
  }
  *(undefined2 *)(unaff_ESI + 3) = 0;
  return;
}

