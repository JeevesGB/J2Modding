// FUN_005db3a0 at 005db3a0

void __fastcall FUN_005db3a0(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  int *piVar4;
  void *_Dst;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int local_c [2];
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x44) + 8);
  piVar4 = (int *)(iVar5 + 0xc);
  *piVar4 = *piVar4 + 1;
  piVar4 = *(int **)(iVar5 + 4);
  *(int **)(param_1 + 0x4c) = piVar4;
  iVar5 = *piVar4;
  iVar9 = piVar4[2];
  *(int *)(param_1 + 0x30) = iVar9;
  if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x2c) = iVar9, iVar9 != 0)) {
    piVar4 = FUN_00571db0();
    lVar3 = (ulonglong)*(uint *)(param_1 + 0x2c) * 4;
    _Dst = (void *)FUN_0056e300(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3,0x10,0,0
                                ,piVar4);
    *(void **)(param_1 + 0x34) = _Dst;
    _memset(_Dst,0,*(int *)(param_1 + 0x2c) * 4);
  }
  iVar9 = *(int *)(param_1 + 0x4c);
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 0xc;
  *(int *)(param_1 + 0x50) = iVar9 + iVar5;
  *(undefined4 *)(param_1 + 0x48) = 0;
  bVar10 = false;
  if (*(int *)(param_1 + 0x30) != 0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x2c) << 8;
      piVar4 = FUN_00571db0();
      iVar5 = (**(code **)(*(int *)*piVar4 + 0x40))();
      bVar10 = iVar5 != 0;
      piVar4 = FUN_00571db0();
      uVar6 = FUN_0056e300(*(undefined4 *)(param_1 + 0x3c),0x10,0,0,piVar4);
      *(undefined4 *)(param_1 + 0x38) = uVar6;
    }
    piVar4 = FUN_00571db0();
    piVar4 = (int *)FUN_0056e300(0x2c,0x10,0,0,piVar4);
    if (piVar4 == (int *)0x0) {
LAB_005db4c0:
      piVar4 = (int *)0x0;
    }
    else {
      puVar1 = (uint *)(piVar4 + 1);
      *puVar1 = 0x4001;
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      *piVar4 = (int)jet::CBufferAllocator::vftable;
      piVar4[5] = 0;
      piVar4[6] = 0;
      piVar4[7] = 0;
      *(undefined1 *)(piVar4 + 9) = 0;
      piVar4[10] = 0;
      if ((*puVar1 & 0x40000000) != 0) {
        FUN_005a0220();
        goto LAB_005db4c0;
      }
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
    if (piVar4 != *(int **)(param_1 + 0x40)) {
      if (piVar4 != (int *)0x0) {
        InterlockedIncrement(piVar4 + 1);
      }
      iVar5 = *(int *)(param_1 + 0x40);
      *(int **)(param_1 + 0x40) = piVar4;
      if (iVar5 != 0) {
        FUN_005a0220();
      }
    }
    if (piVar4 != (int *)0x0) {
      uVar7 = InterlockedDecrement(piVar4 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    uVar6 = *(undefined4 *)(param_1 + 0x3c);
    iVar5 = *(int *)(param_1 + 0x40);
    uVar2 = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(iVar5 + 0x1c) = uVar6;
    *(undefined4 *)(iVar5 + 0x20) = uVar6;
    *(undefined4 *)(iVar5 + 0x14) = uVar2;
    *(undefined4 *)(iVar5 + 0x18) = uVar2;
    *(bool *)(iVar5 + 0x24) = bVar10;
  }
  FUN_00694c90(local_c);
  iVar5 = local_c[0];
  if ((local_c[0] != 0) && (iVar9 = local_c[0] + 0x10, iVar9 != 0)) {
    iVar8 = FUN_0056f040(*(int *)(*(int *)(local_c[0] + 0x14) + 4) + 4 + iVar9);
    if (iVar8 != 0) goto LAB_005db56d;
  }
  iVar9 = 0;
LAB_005db56d:
  local_c[0] = iVar9;
  FUN_00639880();
  FUN_00639c00();
  if (iVar9 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar7 = InterlockedDecrement(piVar4 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iVar5 != 0) {
    FUN_0056f130();
  }
  return;
}

