// FUN_00677400 at 00677400

void FUN_00677400(undefined4 *param_1)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  LONG LVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  bool bVar11;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  *param_1 = jetDynamicMorphVertexBuffer::vftable;
  EnterCriticalSection((LPCRITICAL_SECTION)param_1[5]);
  piVar9 = param_1 + 0xb;
  iVar8 = 2;
  do {
    iVar2 = *piVar9;
    if (iVar2 != 0) {
      *piVar9 = 0;
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    piVar9 = piVar9 + 7;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  LeaveCriticalSection((LPCRITICAL_SECTION)param_1[5]);
  if (param_1[0x18] != 0) {
    FUN_0056e3b0(param_1[0x18]);
    param_1[0x18] = 0;
  }
  if (param_1[0x19] != 0) {
    FUN_0056e3b0(param_1[0x19]);
    param_1[0x19] = 0;
  }
  iVar8 = param_1[0x14];
  if (iVar8 != 0) {
    bVar10 = DAT_007a0b9c != 0;
    if (bVar10) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar8 == 0) {
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    else {
      bVar11 = DAT_007a0b9c != 0;
      if (bVar11) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)&piStack_4,iVar8);
      if (bVar11) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_4 + 0x30))(iVar8);
      FUN_00574ba0();
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  piStack_4 = (int *)0x1;
  puVar5 = param_1 + 0x19;
  do {
    iVar8 = puVar5[-7];
    if (iVar8 != 0) {
      piVar9 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
      lpAddend = (uint *)(piVar9 + 1);
      uVar4 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar9 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *lpAddend;
          pcVar3 = *(code **)(*piVar9 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar3)(~(uVar4 >> 0x1f) & 1);
        }
      }
      puVar5[-7] = 0;
    }
    iVar8 = puVar5[-10];
    if (iVar8 != 0) {
      bVar10 = DAT_007a0b9c != 0;
      if (bVar10) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar8 != 0) {
        bVar11 = DAT_007a0b9c != 0;
        if (bVar11) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar7 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar7,(int *)&piStack_c,iVar8);
        if (bVar11) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*piStack_c + 0x30))(iVar8);
        piStack_c = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      puVar5[-10] = 0;
    }
    iVar8 = puVar5[-9];
    if (iVar8 != 0) {
      bVar10 = DAT_007a0b9c != 0;
      if (bVar10) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar8 != 0) {
        bVar11 = DAT_007a0b9c != 0;
        if (bVar11) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar7 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar7,(int *)&piStack_8,iVar8);
        if (bVar11) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*piStack_8 + 0x30))(iVar8);
        piStack_8 = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      puVar5[-9] = 0;
    }
    piStack_4 = (int *)((int)piStack_4 + -1);
    puVar5 = puVar5 + -7;
  } while (-1 < (int)piStack_4);
  DeleteCriticalSection((LPCRITICAL_SECTION)param_1[5]);
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(param_1[5] + 4) = 0;
  }
  if (param_1[5] != 0) {
    FUN_0056e3b0(param_1[5]);
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

