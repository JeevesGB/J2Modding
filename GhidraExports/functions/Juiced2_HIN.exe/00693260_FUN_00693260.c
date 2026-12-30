// FUN_00693260 at 00693260

void FUN_00693260(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *unaff_ESI;
  uint uVar7;
  uint local_14;
  
  uVar1 = param_1;
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(param_1 << 4,0x10,0,0,piVar2);
    uVar7 = unaff_ESI[1] - *unaff_ESI >> 4;
    if (*unaff_ESI != 0) {
      if (uVar7 < param_1) {
        param_1 = uVar7;
      }
      local_14 = 0;
      if (3 < (int)param_1) {
        iVar6 = (param_1 - 4 >> 2) + 1;
        local_14 = iVar6 * 4;
        puVar4 = (undefined4 *)(iVar3 + 0x1c);
        do {
          if (puVar4 != (undefined4 *)0x1c) {
            puVar5 = (undefined4 *)((int)puVar4 + *unaff_ESI + -iVar3 + -0x1c);
            puVar4[-7] = *puVar5;
            puVar4[-6] = puVar5[1];
            puVar4[-5] = puVar5[2];
            puVar4[-4] = puVar5[3];
          }
          if (puVar4 != (undefined4 *)0xc) {
            puVar5 = (undefined4 *)((int)puVar4 + *unaff_ESI + -iVar3 + -0xc);
            puVar4[-3] = *puVar5;
            puVar4[-2] = puVar5[1];
            puVar4[-1] = puVar5[2];
            *puVar4 = puVar5[3];
          }
          if (puVar4 + 1 != (undefined4 *)0x0) {
            puVar5 = (undefined4 *)((int)puVar4 + *unaff_ESI + (4 - iVar3));
            puVar4[1] = *puVar5;
            puVar4[2] = puVar5[1];
            puVar4[3] = puVar5[2];
            puVar4[4] = puVar5[3];
          }
          if (puVar4 + 5 != (undefined4 *)0x0) {
            puVar5 = (undefined4 *)((int)puVar4 + *unaff_ESI + (0x14 - iVar3));
            puVar4[5] = *puVar5;
            puVar4[6] = puVar5[1];
            puVar4[7] = puVar5[2];
            puVar4[8] = puVar5[3];
          }
          puVar4 = puVar4 + 0x10;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      if (local_14 < param_1) {
        puVar4 = (undefined4 *)(local_14 * 0x10 + 0xc + iVar3);
        param_1 = param_1 - local_14;
        do {
          if (puVar4 != (undefined4 *)0xc) {
            iVar6 = *unaff_ESI + (-0xc - iVar3);
            puVar4[-3] = *(undefined4 *)(iVar6 + (int)puVar4);
            puVar4[-2] = *(undefined4 *)((int)puVar4 + iVar6 + 4);
            puVar4[-1] = *(undefined4 *)((int)puVar4 + iVar6 + 8);
            *puVar4 = *(undefined4 *)((int)puVar4 + iVar6 + 0xc);
          }
          puVar4 = puVar4 + 4;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar3;
    unaff_ESI[1] = uVar7 * 0x10 + iVar3;
    unaff_ESI[2] = uVar1;
  }
  else if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 4)) {
    unaff_ESI[1] = param_1 * 0x10 + *unaff_ESI;
    return;
  }
  return;
}

