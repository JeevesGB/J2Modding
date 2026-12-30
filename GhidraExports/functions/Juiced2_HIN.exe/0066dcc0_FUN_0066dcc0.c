// FUN_0066dcc0 at 0066dcc0

void FUN_0066dcc0(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  int *unaff_ESI;
  int iVar10;
  
  uVar3 = param_1;
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar4 = FUN_00571db0();
    iVar5 = FUN_0056e300(param_1 << 5,0x10,0,0,piVar4);
    uVar8 = unaff_ESI[1] - *unaff_ESI >> 5;
    if (*unaff_ESI != 0) {
      if (uVar8 < param_1) {
        param_1 = uVar8;
      }
      uVar6 = 0;
      if (3 < (int)param_1) {
        iVar2 = -iVar5;
        iVar10 = (param_1 - 4 >> 2) + 1;
        uVar6 = iVar10 * 4;
        puVar7 = (undefined4 *)(iVar5 + 0x38);
        do {
          if (puVar7 != (undefined4 *)0x38) {
            puVar9 = (undefined8 *)((int)puVar7 + *unaff_ESI + iVar2 + -0x38);
            *(undefined8 *)(puVar7 + -0xe) = *puVar9;
            puVar7[-0xc] = *(undefined4 *)(puVar9 + 1);
            puVar7[-0xb] = *(undefined4 *)((int)puVar9 + 0xc);
            puVar7[-10] = *(undefined4 *)(puVar9 + 2);
            puVar7[-9] = *(undefined4 *)((int)puVar9 + 0x14);
            puVar7[-8] = *(undefined4 *)(puVar9 + 3);
          }
          if (puVar7 != (undefined4 *)0x18) {
            iVar1 = *unaff_ESI;
            *(undefined8 *)(puVar7 + -6) = *(undefined8 *)((int)puVar7 + iVar1 + iVar2 + -0x18);
            iVar1 = iVar1 + iVar2 + -0x18;
            puVar7[-4] = *(undefined4 *)((int)puVar7 + iVar1 + 8);
            puVar7[-3] = *(undefined4 *)((int)puVar7 + iVar1 + 0xc);
            puVar7[-2] = *(undefined4 *)((int)puVar7 + iVar1 + 0x10);
            puVar7[-1] = *(undefined4 *)((int)puVar7 + iVar1 + 0x14);
            *puVar7 = *(undefined4 *)((int)puVar7 + iVar1 + 0x18);
          }
          if ((undefined8 *)(puVar7 + 2) != (undefined8 *)0x0) {
            puVar9 = (undefined8 *)((int)puVar7 + *unaff_ESI + (8 - iVar5));
            *(undefined8 *)(puVar7 + 2) = *puVar9;
            puVar7[4] = *(undefined4 *)(puVar9 + 1);
            puVar7[5] = *(undefined4 *)((int)puVar9 + 0xc);
            puVar7[6] = *(undefined4 *)(puVar9 + 2);
            puVar7[7] = *(undefined4 *)((int)puVar9 + 0x14);
            puVar7[8] = *(undefined4 *)(puVar9 + 3);
          }
          if ((undefined8 *)(puVar7 + 10) != (undefined8 *)0x0) {
            puVar9 = (undefined8 *)((int)puVar7 + *unaff_ESI + (0x28 - iVar5));
            *(undefined8 *)(puVar7 + 10) = *puVar9;
            puVar7[0xc] = *(undefined4 *)(puVar9 + 1);
            puVar7[0xd] = *(undefined4 *)((int)puVar9 + 0xc);
            puVar7[0xe] = *(undefined4 *)(puVar9 + 2);
            puVar7[0xf] = *(undefined4 *)((int)puVar9 + 0x14);
            puVar7[0x10] = *(undefined4 *)(puVar9 + 3);
          }
          puVar7 = puVar7 + 0x20;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      if (uVar6 < param_1) {
        param_1 = param_1 - uVar6;
        puVar7 = (undefined4 *)(uVar6 * 0x20 + 0x18 + iVar5);
        do {
          if (puVar7 != (undefined4 *)0x18) {
            puVar9 = (undefined8 *)((int)puVar7 + *unaff_ESI + (-0x18 - iVar5));
            *(undefined8 *)(puVar7 + -6) = *puVar9;
            puVar7[-4] = *(undefined4 *)(puVar9 + 1);
            puVar7[-3] = *(undefined4 *)((int)puVar9 + 0xc);
            puVar7[-2] = *(undefined4 *)(puVar9 + 2);
            puVar7[-1] = *(undefined4 *)((int)puVar9 + 0x14);
            *puVar7 = *(undefined4 *)(puVar9 + 3);
          }
          puVar7 = puVar7 + 8;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar5;
    unaff_ESI[1] = uVar8 * 0x20 + iVar5;
    unaff_ESI[2] = uVar3;
  }
  else if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 5)) {
    unaff_ESI[1] = param_1 * 0x20 + *unaff_ESI;
    return;
  }
  return;
}

