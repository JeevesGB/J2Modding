// FUN_0061dcf0 at 0061dcf0

void FUN_0061dcf0(void)

{
  int *in_EAX;
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  int aiStack_c [2];
  
  uVar5 = *(uint *)(in_EAX[0x19] + 8);
  in_EAX[0xe] = uVar5;
  if ((in_EAX[0xd] == 0) && (uVar5 != 0)) {
    in_EAX[0xd] = uVar5;
    piVar1 = FUN_00571db0();
    uVar7 = -(uint)((int)((ulonglong)uVar5 * 0x14 >> 0x20) != 0) | (uint)((ulonglong)uVar5 * 0x14);
    puVar2 = (uint *)FUN_0056e300(-(uint)(0xfffffffb < uVar7) | uVar7 + 4,0x10,0,0,piVar1);
    if (puVar2 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      *puVar2 = uVar5;
      puVar3 = puVar2 + 1;
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        puVar2 = puVar2 + 5;
        *puVar2 = 0;
      }
    }
    in_EAX[0xf] = (int)puVar3;
  }
  in_EAX[0x1a] = 0;
  in_EAX[0x1b] = in_EAX[0x19] + 0xc;
  bVar9 = false;
  if (in_EAX[0x11] == 0) {
    iVar4 = (**(code **)(*in_EAX + 0xc))();
    in_EAX[0x11] = iVar4 * in_EAX[0xd];
    piVar1 = FUN_00571db0();
    iVar4 = (**(code **)(*(int *)*piVar1 + 0x40))();
    bVar9 = iVar4 != 0;
    if (in_EAX[0x11] == 0) {
      iVar4 = 0;
    }
    else {
      piVar1 = FUN_00571db0();
      iVar4 = FUN_0056e300(in_EAX[0x11],0x10,0,0,piVar1);
    }
    in_EAX[0x10] = iVar4;
  }
  piVar1 = FUN_00571db0();
  piVar1 = (int *)FUN_0056e300(0x2c,0x10,0,0,piVar1);
  if (piVar1 != (int *)0x0) {
    puVar2 = (uint *)(piVar1 + 1);
    *puVar2 = 0x4001;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    *piVar1 = (int)jet::CBufferAllocator::vftable;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    *(undefined1 *)(piVar1 + 9) = 0;
    piVar1[10] = 0;
    if ((*puVar2 & 0x40000000) == 0) {
      LOCK();
      *puVar2 = *puVar2 | 0x8000000;
      UNLOCK();
      goto LAB_0061de2f;
    }
    FUN_005a0220();
  }
  piVar1 = (int *)0x0;
LAB_0061de2f:
  if (piVar1 != (int *)in_EAX[0x12]) {
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    iVar4 = in_EAX[0x12];
    in_EAX[0x12] = (int)piVar1;
    if (iVar4 != 0) {
      FUN_005a0220();
    }
  }
  if ((piVar1 != (int *)0x0) && (uVar5 = InterlockedDecrement(piVar1 + 1), (uVar5 & 0x3fff) == 0)) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  iVar4 = in_EAX[0x12];
  iVar8 = in_EAX[0x11];
  iVar6 = in_EAX[0x10];
  *(int *)(iVar4 + 0x1c) = iVar8;
  *(int *)(iVar4 + 0x20) = iVar8;
  *(int *)(iVar4 + 0x14) = iVar6;
  *(int *)(iVar4 + 0x18) = iVar6;
  *(bool *)(iVar4 + 0x24) = bVar9;
  FUN_00694c90(aiStack_c);
  iVar4 = aiStack_c[0];
  if (((aiStack_c[0] == 0) || (iVar8 = aiStack_c[0] + 0x10, iVar8 == 0)) ||
     (iVar6 = FUN_0056f040(*(int *)(*(int *)(aiStack_c[0] + 0x14) + 4) + 4 + iVar8), iVar6 == 0)) {
    iVar8 = 0;
  }
  aiStack_c[0] = iVar8;
  FUN_00639880();
  FUN_00639c00();
  if (iVar8 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iVar4 != 0) {
    FUN_0056f130();
  }
  return;
}

