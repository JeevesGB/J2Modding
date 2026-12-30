// FUN_00582410 at 00582410

void FUN_00582410(void)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  short *psVar6;
  undefined8 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int unaff_ESI;
  undefined1 local_64 [60];
  undefined4 local_28;
  undefined4 local_20;
  undefined2 uStack_1c;
  
  if (*(int *)(unaff_ESI + 0x470) != 4) {
    return;
  }
  sVar1 = *(short *)(unaff_ESI + 0xa4);
  iVar9 = *(int *)(unaff_ESI + 0x5dc) - *(int *)(unaff_ESI + 0x5d8);
  iVar3 = *(int *)(unaff_ESI + 0xa8);
  iVar10 = iVar9 >> 0x1f;
  if (iVar9 / 0x220 + iVar10 == iVar10) {
LAB_0058246d:
    uVar4 = *(ushort *)(unaff_ESI + 0x38);
    *(ushort *)(unaff_ESI + 0xa4) = uVar4;
  }
  else {
    uVar4 = *(ushort *)(unaff_ESI + 0x38);
    if (uVar4 <= **(ushort **)(unaff_ESI + 0x5d8)) goto LAB_0058246d;
    *(ushort *)(unaff_ESI + 0xa4) = **(ushort **)(unaff_ESI + 0x5d8);
  }
  if ((*(int *)(unaff_ESI + 0x34) == 0) && (uVar2 = *(ushort *)(unaff_ESI + 0xa4), uVar4 == uVar2))
  {
    iVar9 = *(int *)(unaff_ESI + 0x698) - *(int *)(unaff_ESI + 0x694);
    iVar10 = iVar9 >> 0x1f;
    if (iVar9 / 0x4c + iVar10 != iVar10) {
      iVar9 = *(int *)(unaff_ESI + 0x698) - *(int *)(unaff_ESI + 0x694);
      iVar10 = iVar9 >> 0x1f;
      if (iVar9 / 0x4c + iVar10 == iVar10) {
        uVar5 = 0;
      }
      else {
        uVar5 = (uint)**(ushort **)(unaff_ESI + 0x694);
      }
      *(uint *)(unaff_ESI + 0xa8) = uVar5 << 0x10 | (uint)uVar2;
      goto LAB_0058254e;
    }
  }
  else {
    psVar6 = FUN_00581cb0(unaff_ESI,*(short *)(unaff_ESI + 0xa4));
    if ((psVar6 != *(short **)(unaff_ESI + 0x5dc)) &&
       (iVar10 = *(int *)(psVar6 + 0x82) - *(int *)(psVar6 + 0x80) >> 0x1f,
       (*(int *)(psVar6 + 0x82) - *(int *)(psVar6 + 0x80)) / 0x4c + iVar10 != iVar10)) {
      *(uint *)(unaff_ESI + 0xa8) =
           CONCAT22(**(undefined2 **)(psVar6 + 0x80),*(undefined2 *)(unaff_ESI + 0xa4));
      goto LAB_0058254e;
    }
    uVar2 = *(ushort *)(unaff_ESI + 0xa4);
  }
  *(uint *)(unaff_ESI + 0xa8) = (uint)uVar2;
LAB_0058254e:
  if ((*(int *)(unaff_ESI + 0x34) != 0) && (*(int *)(unaff_ESI + 0xa8) == -1)) {
    FUN_0058b1f0();
    *(undefined4 *)(unaff_ESI + 0x46c) = 4;
    return;
  }
  if (*(int *)(unaff_ESI + 0xa8) != iVar3) {
    if (*(int *)(unaff_ESI + 0x178) != 0) {
      if (*(int *)(unaff_ESI + 0x458) != 0) {
        puVar7 = (undefined8 *)(unaff_ESI + 0x358);
        uVar5 = 0;
        do {
          *puVar7 = puVar7[-0x20];
          puVar7[1] = puVar7[-0x1f];
          uVar5 = uVar5 + 1;
          puVar7 = puVar7 + 2;
        } while (uVar5 < *(uint *)(unaff_ESI + 0x458));
      }
      piVar8 = FUN_00581f20(unaff_ESI,0xffffffff,iVar3);
      if (piVar8 != *(int **)(unaff_ESI + 0x5ec)) {
        FUN_00589210(unaff_ESI + 0x5e8,piVar8,piVar8 + 0x16);
      }
      FUN_005853e0(unaff_ESI,0xffffffff,unaff_ESI + 0x358,0x100,&LAB_00582700,unaff_ESI);
      if (((*(int *)(unaff_ESI + 0x470) == 4) && (*(int *)(unaff_ESI + 0x34) == 0)) &&
         (*(short *)(unaff_ESI + 0x38) == *(short *)(unaff_ESI + 0xa4))) {
        FUN_00585530(0xffffffff,*(undefined4 *)(unaff_ESI + 0xa8),*(int *)(unaff_ESI + 0x458) << 4,1
                    );
      }
    }
    if (*(code **)(unaff_ESI + 0x5c0) != (code *)0x0) {
      (**(code **)(unaff_ESI + 0x5c0))
                (iVar3,*(undefined4 *)(unaff_ESI + 0xa8),*(undefined4 *)(unaff_ESI + 0x5c4));
    }
  }
  if (((*(short *)(unaff_ESI + 0xa4) != sVar1) && (*(int *)(unaff_ESI + 0x470) == 4)) &&
     ((*(int *)(unaff_ESI + 0x34) == 0 &&
      (*(short *)(unaff_ESI + 0x38) == *(short *)(unaff_ESI + 0xa4))))) {
    if (*(int *)(unaff_ESI + 0x178) != 0) {
      local_20 = 0;
      local_28 = 0;
      uStack_1c = 0;
      FUN_0058e3a0(local_64,*(int *)(unaff_ESI + 0x178));
    }
    iVar10 = *(int *)(unaff_ESI + 0x5dc) - *(int *)(unaff_ESI + 0x5d8);
    iVar3 = iVar10 >> 0x1f;
    if (iVar10 / 0x220 + iVar3 != iVar3) {
      *(short *)(unaff_ESI + 0x3a) = *(short *)(*(int *)(unaff_ESI + 0x5dc) + -0x220) + 1;
      return;
    }
    *(short *)(unaff_ESI + 0x3a) = *(short *)(unaff_ESI + 0x38) + 1;
  }
  return;
}

