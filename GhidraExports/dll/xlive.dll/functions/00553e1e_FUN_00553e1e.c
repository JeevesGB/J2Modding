// FUN_00553e1e at 00553e1e

int __thiscall
FUN_00553e1e(LPCRITICAL_SECTION param_1,uint param_2,undefined2 *param_3,uint *param_4)

{
  byte bVar1;
  short sVar2;
  HANDLE pvVar3;
  ULONG_PTR UVar4;
  uint uVar5;
  PRTL_CRITICAL_SECTION_DEBUG p_Var6;
  uint uVar7;
  int iVar8;
  HANDLE pvVar9;
  HANDLE pvVar10;
  short *psVar11;
  char cVar12;
  HANDLE pvVar13;
  int local_c;
  HANDLE local_8;
  
  uVar5 = *param_4;
  local_c = 0;
  local_8 = (HANDLE)0x0;
  if (0x16 < uVar5) {
    uVar5 = 0x17;
  }
  *param_3 = 0;
  *param_4 = 0;
  if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
    EnterCriticalSection(param_1);
  }
  p_Var6 = (PRTL_CRITICAL_SECTION_DEBUG)FUN_0096e3d6();
  if (param_1[1].DebugInfo != p_Var6) {
    FUN_00553b08();
  }
  pvVar3 = param_1[0x6d].LockSemaphore;
  pvVar9 = pvVar3;
  if (pvVar3 == (HANDLE)0x0) {
LAB_00553eb1:
    pvVar13 = local_8;
  }
  else {
    do {
      pvVar13 = (HANDLE)(((uint)((int)pvVar9 - (int)local_8) >> 1) + (int)local_8);
      uVar7 = *(uint *)((int)pvVar13 * 0x34 + 0x1c + (int)param_1);
      if (uVar7 < param_2) {
        local_8 = (HANDLE)((int)pvVar13 + 1);
        pvVar10 = pvVar9;
      }
      else {
        pvVar10 = pvVar13;
        if (uVar7 <= param_2) {
          local_c = 1;
          pvVar10 = pvVar9;
          break;
        }
      }
      pvVar9 = pvVar10;
    } while (local_8 != pvVar10);
    if (local_8 == pvVar10) goto LAB_00553eb1;
  }
  cVar12 = (char)pvVar13;
  local_8 = (HANDLE)CONCAT31(local_8._1_3_,cVar12);
  if (local_c == 0) {
    if (pvVar3 < (HANDLE)0x32) {
      param_3 = (undefined2 *)((uint)pvVar3 & 0xff);
      param_1[0x6d].LockSemaphore = (HANDLE)((int)pvVar3 + 1);
    }
    else {
      if (*(char *)&param_1[0x6d].OwningThread == -1) goto LAB_00553fe4;
      bVar1 = *(byte *)(*(char *)&param_1[0x6d].OwningThread * 0x34 + 0x4e + (int)param_1);
      param_3 = (undefined2 *)(uint)bVar1;
      iVar8 = FUN_00553cad(param_3);
      if (iVar8 != 0) {
        *(undefined1 *)&param_1[0x6d].OwningThread = 0xff;
      }
      if ((char)bVar1 < cVar12) {
        pvVar13 = (HANDLE)(uint)(byte)(cVar12 - 1U);
        local_8 = (HANDLE)CONCAT31(local_8._1_3_,cVar12 - 1U);
      }
    }
    FUN_00553d32(local_8,param_3,1);
    cVar12 = (char)pvVar13;
    *(uint *)((int)param_1 + cVar12 * 0x34 + 0x1c) = param_2;
    *(undefined2 *)((int)param_1 + cVar12 * 0x34 + 0x20) = 0;
    *(undefined1 *)((int)param_1 + cVar12 * 0x34 + 0x4f) =
         *(undefined1 *)((int)&param_1[0x6d].OwningThread + 1);
    FUN_00553ceb(local_8,*(undefined1 *)((int)&param_1[0x6d].OwningThread + 1));
    UVar4 = param_1[0x6d].SpinCount;
    param_1[0x6d].SpinCount = UVar4 + 1;
    if (UVar4 == 0) {
      *(char *)((int)&param_1[0x6d].OwningThread + 1) = cVar12;
    }
  }
  else {
    psVar11 = (short *)((int)pvVar13 * 0x34 + 0x20 + (int)param_1);
    if (*psVar11 != 0) {
      sVar2 = *(short *)((int)pvVar13 * 0x34 + 0x20 + (int)param_1);
      for (uVar7 = 0; (sVar2 != 0 && (uVar7 < uVar5 - 1)); uVar7 = uVar7 + 1) {
        param_3[uVar7] = *psVar11;
        psVar11 = psVar11 + 1;
        sVar2 = *psVar11;
      }
      param_3[uVar7] = 0;
      *param_4 = uVar7 + 1;
      if (*(char *)&param_1[0x6d].OwningThread != cVar12) {
        FUN_00553cad(pvVar13);
        FUN_00553ceb(pvVar13,*(undefined1 *)&param_1[0x6d].OwningThread);
        *(char *)&param_1[0x6d].OwningThread = cVar12;
      }
      goto LAB_00553fe4;
    }
    local_c = 0;
  }
  SetEvent((HANDLE)param_1[0x6f].RecursionCount);
LAB_00553fe4:
  if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
    LeaveCriticalSection(param_1);
  }
  return local_c;
}

