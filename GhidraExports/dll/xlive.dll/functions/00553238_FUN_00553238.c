// FUN_00553238 at 00553238

int __thiscall
FUN_00553238(LPCRITICAL_SECTION param_1,uint param_2,uint param_3,undefined1 *param_4,uint *param_5)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  PRTL_CRITICAL_SECTION_DEBUG p_Var4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ULONG_PTR UVar8;
  ULONG_PTR UVar9;
  char cVar10;
  ULONG_PTR UVar11;
  int local_c;
  ULONG_PTR local_8;
  
  uVar7 = *param_5;
  local_c = 0;
  local_8 = 0;
  if (0x10 < uVar7) {
    uVar7 = 0x11;
  }
  *param_4 = 0;
  *param_5 = 0;
  EnterCriticalSection(param_1);
  UVar8 = param_1[0x43].SpinCount;
  if (param_1[0x43].SpinCount == 0) {
LAB_005532c3:
    UVar11 = local_8;
  }
  else {
    do {
      UVar11 = (UVar8 - local_8 >> 1) + local_8;
      uVar5 = *(uint *)(UVar11 * 0x20 + 0x18 + (int)param_1);
      uVar3 = *(uint *)(UVar11 * 0x20 + 0x1c + (int)param_1);
      UVar9 = UVar11;
      if (uVar3 <= param_3) {
        if ((param_3 == uVar3) && (param_2 <= uVar5)) {
          if ((uVar3 < param_3) || ((uVar3 <= param_3 && (uVar5 <= param_2)))) {
            local_c = 1;
            UVar9 = UVar8;
            break;
          }
        }
        else {
          local_8 = UVar11 + 1;
          UVar9 = UVar8;
        }
      }
      UVar8 = UVar9;
    } while (local_8 != UVar9);
    if (local_8 == UVar9) goto LAB_005532c3;
  }
  cVar10 = (char)UVar11;
  local_8 = CONCAT31(local_8._1_3_,cVar10);
  if (local_c == 0) {
    uVar7 = param_1[0x43].SpinCount;
    if (uVar7 < 0x32) {
      param_4 = (undefined1 *)(uVar7 & 0xff);
      param_1[0x43].SpinCount = uVar7 + 1;
    }
    else {
      if (*(char *)&param_1[0x43].LockSemaphore == -1) goto LAB_005533e7;
      bVar2 = *(byte *)(*(char *)&param_1[0x43].LockSemaphore * 0x20 + 0x31 + (int)param_1);
      param_4 = (undefined1 *)(uint)bVar2;
      iVar6 = FUN_005530c7(param_4);
      if (iVar6 != 0) {
        *(undefined1 *)&param_1[0x43].LockSemaphore = 0xff;
      }
      if ((char)bVar2 < cVar10) {
        UVar11 = (ULONG_PTR)(byte)(cVar10 - 1U);
        local_8 = CONCAT31(local_8._1_3_,cVar10 - 1U);
      }
    }
    FUN_0055314c(local_8,param_4,1);
    cVar10 = (char)UVar11;
    *(uint *)((int)param_1 + cVar10 * 0x20 + 0x18) = param_2;
    *(uint *)((int)param_1 + cVar10 * 0x20 + 0x1c) = param_3;
    *(undefined1 *)((int)param_1 + cVar10 * 0x20 + 0x20) = 0;
    FUN_00553105(local_8,*(undefined1 *)((int)&param_1[0x43].LockSemaphore + 1));
    p_Var4 = param_1[0x44].DebugInfo;
    param_1[0x44].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var4->Type + 1);
    if (p_Var4 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
      *(char *)((int)&param_1[0x43].LockSemaphore + 1) = cVar10;
    }
  }
  else {
    pcVar1 = (char *)((UVar11 + 1) * 0x20 + (int)param_1);
    if (*pcVar1 != '\0') {
      uVar5 = 0;
      do {
        if (uVar7 - 1 <= uVar5) break;
        param_4[uVar5] = pcVar1[uVar5];
        uVar5 = uVar5 + 1;
      } while (pcVar1[uVar5] != '\0');
      param_4[uVar5] = 0;
      *param_5 = uVar5 + 1;
      if (*(char *)&param_1[0x43].LockSemaphore != cVar10) {
        FUN_005530c7(UVar11);
        FUN_00553105(UVar11,*(undefined1 *)&param_1[0x43].LockSemaphore);
        *(char *)&param_1[0x43].LockSemaphore = cVar10;
      }
      goto LAB_005533e7;
    }
    local_c = 0;
  }
  SetEvent(param_1[0x45].LockSemaphore);
LAB_005533e7:
  LeaveCriticalSection(param_1);
  return local_c;
}

