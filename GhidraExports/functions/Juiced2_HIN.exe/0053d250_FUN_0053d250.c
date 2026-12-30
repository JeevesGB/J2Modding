// FUN_0053d250 at 0053d250

undefined4 FUN_0053d250(int param_1)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint unaff_EDI;
  
  piVar1 = FUN_00571db0();
  uVar7 = -(uint)((int)((ulonglong)unaff_EDI * 0xa8 >> 0x20) != 0) |
          (uint)((ulonglong)unaff_EDI * 0xa8);
  puVar2 = (uint *)FUN_0056e300(-(uint)(0xfffffffb < uVar7) | uVar7 + 4,0x10,0,0,piVar1);
  if (puVar2 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3 = puVar2 + 1;
    *puVar2 = unaff_EDI;
    puVar2 = puVar3;
    uVar7 = unaff_EDI;
    while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
      FUN_00540a30(puVar2);
      puVar2 = puVar2 + 0x2a;
    }
  }
  *(uint **)(param_1 + 0x80) = puVar3;
  piVar1 = FUN_00571db0();
  iVar4 = FUN_0056e300(-(uint)((int)((ulonglong)unaff_EDI * 0x4c >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EDI * 0x4c),0x10,0,0,piVar1);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar6 = unaff_EDI - 1;
    if (-1 < iVar6) {
      puVar5 = (undefined4 *)(iVar4 + 0x18);
      do {
        puVar5[-6] = 0;
        puVar5[-5] = 0;
        *puVar5 = 0x3f800000;
        puVar5 = puVar5 + 0x13;
        iVar6 = iVar6 + -1;
      } while (-1 < iVar6);
    }
  }
  *(int *)(param_1 + 0x84) = iVar4;
  *(uint *)(param_1 + 0x88) = unaff_EDI;
  return 0;
}

