// __ValidateEH3RN at 006d4bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ValidateEH3RN
   
   Library: Visual Studio 2005 Release */

undefined4 __cdecl __ValidateEH3RN(void *param_1)

{
  uint uVar1;
  PBYTE pBVar2;
  PVOID pImageBase;
  void *pvVar3;
  BOOL BVar4;
  int iVar5;
  PIMAGE_SECTION_HEADER p_Var6;
  SIZE_T SVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  PBYTE pBVar11;
  bool bVar12;
  uint uStack_54;
  _MEMORY_BASIC_INFORMATION local_44;
  void *local_28;
  uint local_24;
  uint *local_20;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_00765ed0 ^ 0x7632d0;
  uStack_54 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_54;
  local_20 = *(uint **)((int)param_1 + 8);
  if (((uint)local_20 & 3) != 0) {
    return 0;
  }
  if ((StackLimit <= local_20) && (local_20 < StackBase)) {
    return 0;
  }
  local_28 = *(void **)((int)param_1 + 0xc);
  if (local_28 == (void *)0xffffffff) {
    return 1;
  }
  bVar12 = false;
  pvVar3 = (void *)0x0;
  puVar8 = local_20;
  do {
    if (((void *)*puVar8 != (void *)0xffffffff) && (pvVar3 <= (void *)*puVar8)) {
      return 0;
    }
    if (puVar8[1] != 0) {
      bVar12 = true;
    }
    pvVar3 = (void *)((int)pvVar3 + 1);
    puVar8 = puVar8 + 3;
  } while (pvVar3 <= local_28);
  if (bVar12) {
    if (*(void **)((int)param_1 + -8) < StackLimit) {
      return 0;
    }
    if (param_1 <= *(void **)((int)param_1 + -8)) {
      return 0;
    }
  }
  local_24 = (uint)local_20 & 0xfffff000;
  for (iVar10 = 0; ExceptionList = &local_14, puVar8 = &uStack_54, iVar10 < DAT_007df218;
      iVar10 = iVar10 + 1) {
    uVar9 = (&DAT_007df220)[iVar10 * 2];
    pBVar11 = (PBYTE)(&DAT_007df224)[iVar10 * 2];
    if (uVar9 == local_24) {
      local_8 = 0;
      BVar4 = __ValidateImageBase(pBVar11);
      puVar8 = (uint *)local_1c;
      if (((BVar4 != 0) &&
          (iVar5 = _ValidateScopeTableHandlers(local_28,(int)local_20), puVar8 = (uint *)local_1c,
          iVar5 != 0)) &&
         (p_Var6 = __FindPESection(pBVar11,*(int *)((int)param_1 + 4) - (int)pBVar11),
         puVar8 = (uint *)local_1c, p_Var6 != (PIMAGE_SECTION_HEADER)0x0)) {
        if (iVar10 < 1) {
          ExceptionList = local_14;
          return 1;
        }
        LOCK();
        UNLOCK();
        if (DAT_007df2a0 != 0) {
          DAT_007df2a0 = 1;
          ExceptionList = local_14;
          return 1;
        }
        if ((&DAT_007df220)[iVar10 * 2] == local_24) goto LAB_006d4d53;
        iVar10 = DAT_007df218 + -1;
        if (iVar10 < 0) goto LAB_006d4d42;
        goto LAB_006d4d20;
      }
      break;
    }
  }
  local_1c = (undefined1 *)puVar8;
  local_8 = 0xfffffffe;
  SVar7 = VirtualQuery(local_20,&local_44,0x1c);
  if (SVar7 == 0) {
    ExceptionList = local_14;
    return 1;
  }
  if (local_44.Type != 0x1000000) {
    if (local_44.Type != 0x20000) {
      ExceptionList = local_14;
      return 0xffffffff;
    }
    if (DAT_007df21c == 0) {
      _DAT_007df2a8 = 0x94;
      BVar4 = GetVersionExA((LPOSVERSIONINFOA)&DAT_007df2a8);
      if (BVar4 == 0) {
        if (DAT_007df21c == 0) goto LAB_006d4e40;
      }
      else {
        DAT_007df21c = 1;
      }
    }
    if (DAT_007df2b8 != 1) {
      ExceptionList = local_14;
      return 0xffffffff;
    }
  }
LAB_006d4e40:
  pImageBase = local_44.AllocationBase;
  BVar4 = __ValidateImageBase(local_44.AllocationBase);
  if (BVar4 == 0) {
    ExceptionList = local_14;
    return 0xffffffff;
  }
  if ((((((byte)local_44.Protect & 0xcc) != 0) &&
       ((p_Var6 = __FindPESection(pImageBase,(int)local_20 - (int)pImageBase),
        p_Var6 == (PIMAGE_SECTION_HEADER)0x0 || ((p_Var6->Characteristics & 0x80000000) != 0)))) ||
      (iVar10 = _ValidateScopeTableHandlers(local_28,(int)local_20), iVar10 == 0)) ||
     (p_Var6 = __FindPESection(pImageBase,*(int *)((int)param_1 + 4) - (int)pImageBase),
     p_Var6 == (PIMAGE_SECTION_HEADER)0x0)) {
    ExceptionList = local_14;
    return 0;
  }
  LOCK();
  UNLOCK();
  if (DAT_007df2a0 != 0) {
    DAT_007df2a0 = 1;
    ExceptionList = local_14;
    return 1;
  }
  iVar10 = DAT_007df218;
  if (0 < DAT_007df218) {
    puVar8 = (uint *)(&DAT_007df218 + DAT_007df218 * 2);
    do {
      if (*puVar8 == local_24) break;
      iVar10 = iVar10 + -1;
      puVar8 = puVar8 + -2;
    } while (0 < iVar10);
  }
  if (iVar10 == 0) {
    iVar10 = DAT_007df218;
    if (0xf < DAT_007df218) {
      iVar10 = 0xf;
    }
    if (-1 < iVar10) {
      puVar8 = &DAT_007df220;
      iVar10 = iVar10 + 1;
      do {
        uVar9 = *puVar8;
        pBVar11 = (PBYTE)puVar8[1];
        *puVar8 = local_24;
        puVar8[1] = (uint)local_44.AllocationBase;
        puVar8 = puVar8 + 2;
        iVar10 = iVar10 + -1;
        local_24 = uVar9;
        local_44.AllocationBase = pBVar11;
      } while (iVar10 != 0);
    }
    if (DAT_007df218 < 0x10) {
      DAT_007df218 = DAT_007df218 + 1;
    }
  }
  else {
    (&DAT_007df21c)[iVar10 * 2] = (int)local_44.AllocationBase;
  }
LAB_006d4f32:
  LOCK();
  UNLOCK();
  DAT_007df2a0 = 0;
  ExceptionList = local_14;
  return 1;
  while (iVar10 = iVar10 + -1, -1 < iVar10) {
LAB_006d4d20:
    if ((&DAT_007df220)[iVar10 * 2] == local_24) {
      uVar9 = (&DAT_007df220)[iVar10 * 2];
      pBVar11 = (PBYTE)(&DAT_007df224)[iVar10 * 2];
      break;
    }
  }
  bVar12 = false;
  if (iVar10 < 0) {
LAB_006d4d42:
    if (DAT_007df218 < 0x10) {
      DAT_007df218 = DAT_007df218 + 1;
    }
    iVar10 = DAT_007df218 + -1;
LAB_006d4d53:
    bVar12 = iVar10 < 0;
  }
  if ((iVar10 != 0 && !bVar12) && (iVar5 = 0, -1 < iVar10)) {
    do {
      uVar1 = (&DAT_007df220)[iVar5 * 2];
      pBVar2 = (PBYTE)(&DAT_007df224)[iVar5 * 2];
      (&DAT_007df220)[iVar5 * 2] = uVar9;
      (&DAT_007df224)[iVar5 * 2] = pBVar11;
      iVar5 = iVar5 + 1;
      uVar9 = uVar1;
      pBVar11 = pBVar2;
    } while (iVar5 <= iVar10);
  }
  goto LAB_006d4f32;
}

