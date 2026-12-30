// FUN_006a2b60 at 006a2b60

void FUN_006a2b60(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int aiStack_c [2];
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x70) + 0xc);
  iVar8 = *(int *)(param_1 + 0x50);
  if ((*(int *)(iVar8 + 0xc) == 0) && (iVar4 != 0)) {
    FUN_006a38d0();
  }
  *(int *)(iVar8 + 8) = iVar4;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x70) + 0x10;
  bVar9 = false;
  if (*(int *)(param_1 + 0x30) == 0) {
    *(int *)(param_1 + 0x30) = *(int *)(*(int *)(param_1 + 0x50) + 0xc) * 0x498;
    piVar3 = FUN_00571db0();
    iVar4 = (**(code **)(*(int *)*piVar3 + 0x40))();
    bVar9 = iVar4 != 0;
    piVar3 = FUN_00571db0();
    uVar5 = FUN_0056e300(*(undefined4 *)(param_1 + 0x30),0x10,0,0,piVar3);
    *(undefined4 *)(param_1 + 0x2c) = uVar5;
  }
  piVar3 = FUN_00571db0();
  piVar3 = (int *)FUN_0056e300(0x2c,0x10,0,0,piVar3);
  if (piVar3 == (int *)0x0) {
LAB_006a2c3a:
    piVar3 = (int *)0x0;
  }
  else {
    puVar1 = (uint *)(piVar3 + 1);
    *puVar1 = 0x4001;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    *piVar3 = (int)jet::CBufferAllocator::vftable;
    piVar3[5] = 0;
    piVar3[6] = 0;
    piVar3[7] = 0;
    *(undefined1 *)(piVar3 + 9) = 0;
    piVar3[10] = 0;
    if ((*puVar1 & 0x40000000) != 0) {
      FUN_005a0220();
      goto LAB_006a2c3a;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  if (piVar3 != *(int **)(param_1 + 0x34)) {
    if (piVar3 != (int *)0x0) {
      InterlockedIncrement(piVar3 + 1);
    }
    iVar4 = *(int *)(param_1 + 0x34);
    *(int **)(param_1 + 0x34) = piVar3;
    if (iVar4 != 0) {
      FUN_005a0220();
    }
  }
  if (piVar3 != (int *)0x0) {
    uVar6 = InterlockedDecrement(piVar3 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar4 = *(int *)(param_1 + 0x34);
  uVar5 = *(undefined4 *)(param_1 + 0x30);
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar4 + 0x1c) = uVar5;
  *(undefined4 *)(iVar4 + 0x20) = uVar5;
  *(undefined4 *)(iVar4 + 0x14) = uVar2;
  *(undefined4 *)(iVar4 + 0x18) = uVar2;
  *(bool *)(iVar4 + 0x24) = bVar9;
  FUN_00694c90(aiStack_c);
  iVar4 = aiStack_c[0];
  if ((aiStack_c[0] != 0) && (iVar8 = aiStack_c[0] + 0x10, iVar8 != 0)) {
    iVar7 = FUN_0056f040(*(int *)(*(int *)(aiStack_c[0] + 0x14) + 4) + 4 + iVar8);
    if (iVar7 != 0) goto LAB_006a2ce8;
  }
  iVar8 = 0;
LAB_006a2ce8:
  aiStack_c[0] = iVar8;
  FUN_00639880();
  FUN_00639c00();
  if (iVar8 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
    uVar6 = InterlockedDecrement(piVar3 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iVar4 != 0) {
    FUN_0056f130();
  }
  return;
}

