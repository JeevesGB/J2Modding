// __ValidateEH3RN at 00b7883a

/* Library Function - Single Match
    __ValidateEH3RN
   
   Library: Visual Studio 2003 Release */

undefined4 __ValidateEH3RN(void *param_1)

{
  LPSTARTUPINFOA lpStartupInfo;
  void *pvVar1;
  uint uVar2;
  void *pvVar3;
  LPSTARTUPINFOA p_Var4;
  int extraout_EAX;
  int *piVar5;
  HANDLE pvVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *local_20;
  byte local_10;
  int local_c;
  
  pvVar3 = param_1;
  lpStartupInfo = *(LPSTARTUPINFOA *)((int)param_1 + 8);
  if ((((uint)lpStartupInfo & 3) != 0) ||
     ((StackLimit <= lpStartupInfo && (lpStartupInfo < StackBase)))) {
    return 0;
  }
  puVar7 = (uint *)((int)param_1 + 0xc);
  if (*puVar7 == 0xffffffff) {
    return 1;
  }
  uVar9 = 0;
  param_1 = (void *)0x0;
  p_Var4 = lpStartupInfo;
  do {
    if ((p_Var4->cb != 0xffffffff) && (uVar9 <= p_Var4->cb)) {
      return 0;
    }
    if (p_Var4->lpReserved != (LPSTR)0x0) {
      param_1 = (void *)((int)param_1 + 1);
    }
    uVar9 = uVar9 + 1;
    p_Var4 = (LPSTARTUPINFOA)&p_Var4->lpTitle;
  } while (uVar9 <= *puVar7);
  if ((param_1 != (void *)0x0) &&
     ((pvVar1 = *(void **)((int)pvVar3 + -8), pvVar1 < StackLimit || (pvVar3 <= pvVar1)))) {
    return 0;
  }
  uVar9 = (uint)lpStartupInfo & 0xfffff000;
  iVar12 = 0;
  if (0 < DAT_004595c0) {
    do {
      if ((&DAT_004595c8)[iVar12] == uVar9) {
        if (iVar12 < 1) {
          return 1;
        }
        pvVar6 = GetProcessHeap();
        if (pvVar6 != (HANDLE)0x0) {
          return 1;
        }
        if ((&DAT_004595c8)[iVar12] == uVar9) goto LAB_00b78a35;
        iVar12 = DAT_004595c0 + -1;
        if (iVar12 < 0) goto LAB_00b78a23;
        goto LAB_00b78a13;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < DAT_004595c0);
  }
  GetStartupInfoA(lpStartupInfo);
  if (extraout_EAX == 0) {
    return 0xffffffff;
  }
  if (local_c != 0x1000000) {
    return 0xffffffff;
  }
  if ((local_10 & 0xcc) != 0) {
    if (((*local_20 != 0x5a4d) ||
        (piVar5 = (int *)(*(int *)(local_20 + 0x1e) + (int)local_20), *piVar5 != 0x4550)) ||
       ((short)piVar5[6] != 0x10b)) {
      return 0xffffffff;
    }
    uVar8 = (uint)*(ushort *)(piVar5 + 5);
    if (*(short *)((int)piVar5 + 6) == 0) {
      return 0xffffffff;
    }
    uVar2 = *(uint *)((int)piVar5 + uVar8 + 0x24);
    if (((uVar2 <= (uint)((int)lpStartupInfo - (int)local_20)) &&
        ((uint)((int)lpStartupInfo - (int)local_20) < *(int *)((int)piVar5 + uVar8 + 0x20) + uVar2))
       && ((*(byte *)((int)piVar5 + uVar8 + 0x3f) & 0x80) != 0)) {
      return 0;
    }
  }
  pvVar6 = GetProcessHeap();
  iVar12 = DAT_004595c0;
  if (pvVar6 != (HANDLE)0x0) {
    return 1;
  }
  iVar10 = DAT_004595c0;
  if (0 < DAT_004595c0) {
    puVar7 = (uint *)(&DAT_004595c4 + DAT_004595c0 * 4);
    do {
      if (*puVar7 == uVar9) break;
      iVar10 = iVar10 + -1;
      puVar7 = puVar7 + -1;
    } while (0 < iVar10);
  }
  if (iVar10 == 0) {
    iVar10 = 0xf;
    if (DAT_004595c0 < 0x10) {
      iVar10 = DAT_004595c0;
    }
    iVar11 = 0;
    if (-1 < iVar10) {
      do {
        puVar7 = &DAT_004595c8 + iVar11;
        uVar8 = *puVar7;
        iVar11 = iVar11 + 1;
        *puVar7 = uVar9;
        uVar9 = uVar8;
      } while (iVar11 <= iVar10);
    }
    if (iVar12 < 0x10) {
      DAT_004595c0 = iVar12 + 1;
    }
  }
  GetProcessHeap();
  return 1;
  while (iVar12 = iVar12 + -1, -1 < iVar12) {
LAB_00b78a13:
    if ((&DAT_004595c8)[iVar12] == uVar9) break;
  }
  if (iVar12 < 0) {
LAB_00b78a23:
    if (DAT_004595c0 < 0x10) {
      DAT_004595c0 = DAT_004595c0 + 1;
    }
    iVar12 = DAT_004595c0 + -1;
  }
  else if (iVar12 == 0) goto LAB_00b78a4d;
LAB_00b78a35:
  iVar10 = 0;
  if (-1 < iVar12) {
    do {
      puVar7 = &DAT_004595c8 + iVar10;
      uVar8 = *puVar7;
      iVar10 = iVar10 + 1;
      *puVar7 = uVar9;
      uVar9 = uVar8;
    } while (iVar10 <= iVar12);
  }
LAB_00b78a4d:
  GetProcessHeap();
  return 1;
}

