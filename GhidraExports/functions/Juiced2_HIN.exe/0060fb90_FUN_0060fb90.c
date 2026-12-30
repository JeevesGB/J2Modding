// FUN_0060fb90 at 0060fb90

void FUN_0060fb90(int *param_1)

{
  int iVar1;
  uint *puVar2;
  int *in_EAX;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *unaff_ESI;
  uint *puVar8;
  uint local_18;
  uint *local_14;
  int *local_10;
  int *local_c [2];
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jet::public_interface::IVertexFormatBundle::vftable;
  iVar1 = *in_EAX;
  unaff_ESI[2] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  unaff_ESI[4] = 0;
  unaff_ESI[3] = 0;
  puVar2 = *(uint **)(*param_1 + 4);
  piVar3 = (int *)(*param_1 + 0xc);
  *piVar3 = *piVar3 + 1;
  uVar7 = *puVar2;
  unaff_ESI[4] = uVar7;
  piVar3 = FUN_00571db0();
  local_c[0] = (int *)0x0;
  uVar6 = -(uint)((int)((ulonglong)uVar7 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar7 * 4);
  puVar4 = (uint *)FUN_0056e300(-(uint)(0xfffffffb < uVar6) | uVar6 + 4,0x10,0,0,piVar3);
  if (puVar4 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    *puVar4 = uVar7;
    puVar4 = puVar4 + 1;
    puVar8 = puVar4;
    if (-1 < (int)(uVar7 - 1)) {
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
    }
  }
  unaff_ESI[3] = puVar4;
  local_18 = 0;
  local_14 = puVar2 + 1;
  if (unaff_ESI[4] != 0) {
    do {
      local_14 = local_14 + 1;
      piVar5 = FUN_0060bf60((int *)unaff_ESI[2],(int *)local_c,(int *)&local_14);
      piVar3 = (int *)(unaff_ESI[3] + local_18 * 4);
      iVar1 = *piVar5;
      if (iVar1 != *piVar3) {
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + 4));
        }
        local_10 = (int *)*piVar3;
        *piVar3 = *piVar5;
        if ((local_10 != (int *)0x0) &&
           (uVar7 = InterlockedDecrement(local_10 + 1), (uVar7 & 0x3fff) == 0)) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*local_10 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      piVar3 = local_c[0];
      if (local_c[0] != (int *)0x0) {
        uVar7 = InterlockedDecrement(local_c[0] + 1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar3 + 0xc))();
          }
          FUN_0056f130();
        }
        local_c[0] = (int *)0x0;
      }
      local_18 = local_18 + 1;
    } while (local_18 < (uint)unaff_ESI[4]);
  }
  *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + -1;
  return;
}

