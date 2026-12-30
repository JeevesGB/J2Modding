// FUN_0068b570 at 0068b570

void FUN_0068b570(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int unaff_ESI;
  
  if (*(uint *)(unaff_ESI + 0x5d0) < param_1) {
    uVar1 = (uint)(*(uint *)(unaff_ESI + 0x5c4) < *(uint *)(unaff_ESI + 0x5c8));
    if (*(uint *)(unaff_ESI + 0x5c4 + uVar1 * 4) < DAT_007698c0) {
      *(uint *)(unaff_ESI + 0x5c4 + (1 - uVar1) * 4) = DAT_007698c0;
    }
    if (*(int *)(unaff_ESI + 0x5cc) != 0) {
      FUN_0056e3b0(*(int *)(unaff_ESI + 0x5cc));
      *(undefined4 *)(unaff_ESI + 0x5cc) = 0;
    }
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(-(uint)((int)((ulonglong)param_1 * 0x30 >> 0x20) != 0) |
                         (uint)((ulonglong)param_1 * 0x30),0x10,0,0,piVar2);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar6 = param_1 - 1;
      if (-1 < iVar6) {
        puVar5 = (undefined4 *)(iVar3 + 0x14);
        do {
          puVar5[5] = 0x3f800000;
          *puVar5 = 0x3f800000;
          puVar5[-5] = 0x3f800000;
          puVar5[3] = 0;
          puVar5[-1] = 0;
          puVar5[4] = 0;
          puVar5[-4] = 0;
          puVar5[1] = 0;
          puVar5[-3] = 0;
          puVar5[6] = 0;
          puVar5[2] = 0;
          puVar5[-2] = 0;
          puVar5 = puVar5 + 0xc;
          iVar6 = iVar6 + -1;
        } while (-1 < iVar6);
      }
    }
    *(int *)(unaff_ESI + 0x564) = iVar3;
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(-(uint)((int)((ulonglong)param_1 * 0x30 >> 0x20) != 0) |
                         (uint)((ulonglong)param_1 * 0x30),0x10,0,0,piVar2);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar6 = param_1 - 1;
      if (-1 < iVar6) {
        puVar5 = (undefined4 *)(iVar3 + 0x14);
        do {
          puVar5[5] = 0x3f800000;
          *puVar5 = 0x3f800000;
          puVar5[-5] = 0x3f800000;
          puVar5[3] = 0;
          puVar5[-1] = 0;
          puVar5[4] = 0;
          puVar5[-4] = 0;
          puVar5[1] = 0;
          puVar5[-3] = 0;
          puVar5[6] = 0;
          puVar5[2] = 0;
          puVar5[-2] = 0;
          puVar5 = puVar5 + 0xc;
          iVar6 = iVar6 + -1;
        } while (-1 < iVar6);
      }
    }
    *(int *)(unaff_ESI + 0x568) = iVar3;
    piVar2 = FUN_00571db0();
    uVar4 = FUN_0056e300(-(uint)((int)((ulonglong)param_1 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)param_1 * 0xc),0x10,0,0,piVar2);
    *(undefined4 *)(unaff_ESI + 0x5cc) = uVar4;
    FUN_0068b420(param_1);
    *(uint *)(unaff_ESI + 0x5d0) = param_1;
  }
  *(uint *)(unaff_ESI + 0x5d4) = param_1;
  FUN_0068b760();
  return;
}

