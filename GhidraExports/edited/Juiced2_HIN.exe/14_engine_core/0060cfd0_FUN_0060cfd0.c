// FUN_0060cfd0 at 0060cfd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0060cfd0(int *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  short sVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  int *local_c;
  int *local_8;
  int *local_4;
  
  if ((_DAT_007deca0 & 1) == 0) {
    _DAT_007deca0 = _DAT_007deca0 | 1;
    DAT_007dec9c = 0;
    _atexit((_func_4879 *)&LAB_006ddc60);
  }
  if ((DAT_007d496c < 8) || (DAT_007dec9c == 0)) {
    DAT_007d496c = 8;
    piVar5 = FUN_00571db0();
    lVar3 = (ulonglong)(DAT_007d496c * 6) * 2;
    piVar5 = (int *)FUN_0056e300(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3,0x10,0,
                                 0,piVar5);
    uVar7 = DAT_007d496c;
    if (DAT_007d496c != 0) {
      piVar6 = piVar5 + 1;
      sVar9 = 0;
      uVar10 = DAT_007d496c;
      do {
        *(short *)(piVar6 + -1) = sVar9;
        *(short *)((int)piVar6 + -2) = sVar9 + 1;
        *(short *)piVar6 = sVar9 + 2;
        *(short *)((int)piVar6 + 2) = sVar9 + 3;
        *(short *)(piVar6 + 1) = sVar9 + 2;
        *(short *)((int)piVar6 + 6) = sVar9 + 1;
        piVar6 = piVar6 + 3;
        sVar9 = sVar9 + 4;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    local_4 = (int *)0x0;
    local_c = piVar5;
    local_8 = piVar5;
    piVar6 = FUN_0060c9f0((int *)&local_c,(int *)&local_8,uVar7 * 6);
    iVar2 = *piVar6;
    iVar4 = DAT_007dec9c;
    if (iVar2 != DAT_007dec9c) {
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      iVar4 = *piVar6;
      if (DAT_007dec9c != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(DAT_007dec9c + 4) + 4) + 4 + DAT_007dec9c);
        DAT_007dec9c = *piVar6;
        uVar7 = InterlockedDecrement(piVar1 + 1);
        iVar4 = DAT_007dec9c;
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
          iVar4 = DAT_007dec9c;
        }
      }
    }
    DAT_007dec9c = iVar4;
    if (local_c != (int *)0x0) {
      piVar6 = (int *)(*(int *)(local_c[1] + 4) + 4 + (int)local_c);
      uVar7 = InterlockedDecrement(piVar6 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
      local_c = (int *)0x0;
    }
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))(local_8);
    }
    bVar11 = DAT_007a0b9c != 0;
    if (bVar11) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (piVar5 == (int *)0x0) {
      if (bVar11) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    else {
      bVar12 = DAT_007a0b9c != 0;
      if (bVar12) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar8 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar8,(int *)&local_c,(int)piVar5);
      if (bVar12) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_c + 0x30))(piVar5);
      FUN_00574ba0();
      if (bVar11) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  iVar2 = DAT_007dec9c;
  bVar11 = DAT_007dec9c != 0;
  *param_1 = DAT_007dec9c;
  if (bVar11) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
  }
  return param_1;
}

