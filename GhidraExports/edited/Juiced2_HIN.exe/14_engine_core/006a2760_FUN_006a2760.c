// FUN_006a2760 at 006a2760

void FUN_006a2760(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *unaff_ESI;
  uint *puVar7;
  
  unaff_ESI[1] = &DAT_0073c8f8;
  unaff_ESI[5] = &DAT_0073c900;
  unaff_ESI[9] = &DAT_00732fec;
  unaff_ESI[0x22] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x23] = 0x4001;
  *unaff_ESI = jet::public_interface::IIOFence::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IIOFence::vftable;
  unaff_ESI[4] = jet::public_interface::IAmortizedTask::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[5] + 4) + 0x14 + (int)unaff_ESI) =
       jet::public_interface::IAmortizedTask::vftable;
  unaff_ESI[8] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[9] + 4) + 0x24 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[9] + 4) + 0x20 + (int)unaff_ESI) = *(int *)(unaff_ESI[9] + 4) + -8;
  *unaff_ESI = jet::public_interface::IGeometryBundle::vftable;
  unaff_ESI[4] = jet::public_interface::IGeometryBundle::vftable;
  unaff_ESI[8] = jet::public_interface::IGeometryBundle::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IGeometryBundle::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x84;
  iVar1 = *param_1;
  unaff_ESI[10] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = 1;
  iVar1 = *param_3;
  unaff_ESI[0x13] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0x1c] = 0;
  unaff_ESI[0x1d] = 0;
  unaff_ESI[0x1e] = 0;
  unaff_ESI[0x1f] = 0;
  unaff_ESI[0x20] = 0;
  uVar5 = unaff_ESI[0x12];
  piVar3 = FUN_00571db0();
  uVar6 = -(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar5 * 4);
  puVar4 = (uint *)FUN_0056e300(-(uint)(0xfffffffb < uVar6) | uVar6 + 4,0x10,0,0,piVar3);
  if (puVar4 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    *puVar4 = uVar5;
    puVar4 = puVar4 + 1;
    puVar7 = puVar4;
    if (-1 < (int)(uVar5 - 1)) {
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
  }
  unaff_ESI[0x11] = puVar4;
  param_1 = (int *)0x0;
  if (unaff_ESI[0x12] != 0) {
    do {
      iVar1 = (int)param_1 * 4;
      iVar2 = *(int *)(iVar1 + param_2);
      piVar3 = (int *)(unaff_ESI[0x11] + iVar1);
      if (iVar2 != *piVar3) {
        if (iVar2 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
        }
        iVar2 = *piVar3;
        *piVar3 = *(int *)(iVar1 + param_2);
        if (iVar2 != 0) {
          piVar3 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          uVar5 = InterlockedDecrement(piVar3 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar3 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < (int *)unaff_ESI[0x12]);
  }
  return;
}

