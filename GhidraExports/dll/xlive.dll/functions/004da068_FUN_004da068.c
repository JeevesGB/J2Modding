// FUN_004da068 at 004da068

undefined4 FUN_004da068(uint param_1)

{
  double dVar1;
  double dVar2;
  int iVar3;
  char cVar4;
  DWORD DVar5;
  uint uVar6;
  BOOL BVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  undefined8 uVar12;
  DWORD *pSessionId;
  LARGE_INTEGER local_3c;
  LARGE_INTEGER local_34;
  double local_2c;
  double local_24;
  LARGE_INTEGER local_1c;
  DWORD local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  iVar3 = param_1;
  local_24 = 0.0;
  iVar10 = 0x14;
  QueryPerformanceCounter(&local_1c);
  uVar12 = FUN_0055efc2();
  local_34.s.LowPart = local_1c.s.LowPart - (uint)uVar12;
  local_34.s.HighPart =
       (local_1c.s.HighPart - (int)((ulonglong)uVar12 >> 0x20)) -
       (uint)(local_1c.s.LowPart < (uint)uVar12);
  DVar5 = WaitForSingleObject(*(HANDLE *)(param_1 + 0x58),0x14);
  if (DVar5 == 0x102) {
    local_10 = 20.0;
    do {
      QueryPerformanceCounter(&local_1c);
      FUN_0044fc25();
      fVar11 = (float10)FUN_004d8c3a(local_34.s.LowPart,local_34.s.HighPart,local_1c.s.LowPart,
                                     local_1c.s.HighPart);
      local_2c = (double)fVar11;
      dVar1 = local_2c - local_10;
      if (iVar10 != 0) {
        FUN_0055efc2();
      }
      FUN_00452299();
      dVar2 = local_10 / local_2c;
      local_2c = 1.25;
      if ((dVar2 <= 1.25) && (local_2c = 0.75, 0.75 <= dVar2)) {
        local_2c = dVar2;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x3c));
      FUN_004d9fa5();
      uVar6 = *(int *)(iVar3 + 0x7c) + *(int *)(iVar3 + 0x84) +
              (uint)CARRY4(*(uint *)(iVar3 + 0x78),*(uint *)(iVar3 + 0x80));
      if ((uVar6 <= (uint)local_1c.s.HighPart) &&
         ((local_1c.s.HighPart != uVar6 ||
          (*(uint *)(iVar3 + 0x78) + *(uint *)(iVar3 + 0x80) < local_1c.s.LowPart)))) {
        pSessionId = &local_14;
        DVar5 = GetCurrentProcessId();
        BVar7 = ProcessIdToSessionId(DVar5,pSessionId);
        if ((BVar7 == 0) || (DVar5 = WTSGetActiveConsoleSessionId(), local_14 == DVar5)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
        *(undefined4 *)(iVar3 + 0x74) = uVar8;
        *(DWORD *)(iVar3 + 0x78) = local_1c.s.LowPart;
        *(LONG *)(iVar3 + 0x7c) = local_1c.s.HighPart;
      }
      param_1 = 0;
      if (*(int *)(iVar3 + 0xc) != 0) {
        do {
          iVar10 = 0;
          if ((*(int *)(iVar3 + 0x74) == 0) && (*(int *)(iVar3 + 0x70) == 0)) {
            uVar8 = 0;
          }
          else {
            uVar8 = 1;
          }
          FUN_004dbee1(*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x20),
                       *(int *)(iVar3 + 8) * 0x30 + *(int *)(iVar3 + 0x34),uVar8);
          iVar9 = FUN_004dba8f();
          if (iVar9 != 0) {
            iVar9 = FUN_004db92e();
            if ((iVar9 == 0) && (cVar4 = FUN_004dae8e(), cVar4 != '\0')) {
              FUN_0044fc25();
            }
            FUN_004db31b();
            local_10 = (double)((ulonglong)local_10 & 0xffffffff);
            if (*(int *)(iVar3 + 8) != -1) {
              do {
                local_8 = 0;
                iVar9 = FUN_004dac65(param_1,&local_8);
                if (iVar9 == 0) {
                  if (((*(int *)(iVar3 + 0x70) == 0) && (*(int *)(iVar3 + 0x74) == 0)) &&
                     (iVar9 = FUN_004dbaa9(*(int *)(iVar3 + 0x34) + iVar10,local_8), iVar9 != 0)) {
                    FUN_004dba30();
                  }
                  FUN_004daae8(param_1,local_8);
                }
                uVar6 = local_10._4_4_ + 1;
                local_10 = (double)CONCAT44(uVar6,(undefined4)local_10);
                iVar10 = iVar10 + 0x30;
              } while (uVar6 < *(int *)(iVar3 + 8) + 1U);
            }
            FUN_004db9ce();
            iVar10 = FUN_004dba3e();
            if ((iVar10 == -0x7787ff88) || (iVar10 == -0x7787ff6a)) {
              FUN_004db6d0();
              FUN_004daf13();
            }
          }
          param_1 = param_1 + 1;
        } while (param_1 < *(uint *)(iVar3 + 0xc));
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x3c));
      QueryPerformanceCounter(&local_3c);
      fVar11 = (float10)FUN_004d8c3a(local_1c.s.LowPart,local_1c.s.HighPart,local_3c.s.LowPart,
                                     local_3c.s.HighPart);
      local_10 = (double)fVar11;
      FUN_0055efa6();
      FUN_00452299();
      local_24 = local_10 + dVar1 + local_24;
      if (local_24 <= 20.0) {
        floor(local_24);
        param_1 = FUN_0055efa6();
      }
      else {
        param_1 = 0x14;
      }
      iVar10 = 0x14 - param_1;
      local_10 = (double)iVar10;
      if (iVar10 < 0) {
        local_10 = local_10 + 4294967296.0;
      }
      DVar5 = FUN_0055efc2();
      local_24 = local_24 - (double)(int)param_1;
      FUN_0055efa6();
      FUN_00452299();
      QueryPerformanceCounter(&local_34);
      DVar5 = WaitForSingleObject(*(HANDLE *)(iVar3 + 0x58),DVar5);
    } while (DVar5 == 0x102);
  }
  return 0;
}

