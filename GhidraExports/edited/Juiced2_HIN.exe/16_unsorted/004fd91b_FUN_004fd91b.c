// FUN_004fd91b at 004fd91b

/* WARNING: Removing unreachable block (ram,0x004fd9ac) */

void FUN_004fd91b(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  void *this;
  int iVar4;
  uint uVar5;
  int iVar6;
  void *this_00;
  void *this_01;
  int unaff_EDI;
  float fVar7;
  float fVar8;
  
  this = DAT_007992a4;
  iVar4 = FUN_004f6235(DAT_007992a4,0);
  iVar6 = DAT_007992b4;
  fVar8 = 0.0;
  if (*(int *)(*(int *)(*(int *)(iVar4 + 0x2c) + 0x270) + 0x17c) != 1) {
    iVar4 = FUN_004f6235(this_00,0);
    iVar4 = FUN_004872a5(*(int *)(*(int *)(iVar4 + 0x2c) + 0x270));
    if (iVar4 != *(short *)(iVar6 + 2)) goto LAB_004fd96e;
  }
  *(float *)(unaff_EDI + 0xbc8) = fVar8;
LAB_004fd96e:
  fVar7 = *(float *)(unaff_EDI + 0xbc8) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  *(float *)(unaff_EDI + 0xbc8) = fVar7;
  if (fVar7 <= fVar8) {
    uVar5 = FUN_004010f2();
    iVar4 = 0;
    *(float *)(unaff_EDI + 0xbc8) = (float)(uVar5 % 0x28) + 10.0;
    if (0 < *(int *)((int)this + 4)) {
      do {
        fVar8 = (float)iVar4;
        iVar4 = iVar4 + 1;
        *(float *)(unaff_EDI + 0xbc8) = fVar8;
      } while (iVar4 < *(int *)((int)this + 4));
    }
    if ((2 < *(int *)((int)this + 4)) &&
       (iVar4 = FUN_004f6235(this,0),
       *(int *)(*(int *)(*(int *)(iVar4 + 0x2c) + 0x270) + 0x17c) != 1)) {
      iVar4 = FUN_004f6235(this_01,0);
      iVar4 = FUN_004872a5(*(int *)(*(int *)(iVar4 + 0x2c) + 0x270));
      if (iVar4 != *(short *)(iVar6 + 2)) {
        uVar5 = FUN_004010f2();
        for (iVar6 = (uVar5 & 1) + 1; iVar6 != 0; iVar6 = iVar6 + -1) {
          iVar4 = *(int *)((int)this + 4);
          uVar5 = FUN_004010f2();
          uVar5 = uVar5 % (iVar4 - 1U);
          if ((*(int *)((int)this + uVar5 * 0x80 + 0x14) == 0) &&
             (*(int *)((int)this + uVar5 * 0x80 + 0x94) == 0)) {
            puVar1 = (undefined1 *)(uVar5 + 0xbc0 + unaff_EDI);
            uVar3 = *puVar1;
            puVar2 = (undefined1 *)(uVar5 + 0xbc1 + unaff_EDI);
            *puVar1 = *puVar2;
            *puVar2 = uVar3;
          }
        }
      }
    }
  }
  return;
}

