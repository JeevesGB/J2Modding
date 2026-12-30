// FUN_005386a0 at 005386a0

/* WARNING: Removing unreachable block (ram,0x005388e4) */
/* WARNING: Removing unreachable block (ram,0x005388ed) */
/* WARNING: Removing unreachable block (ram,0x005388f6) */
/* WARNING: Removing unreachable block (ram,0x00538900) */
/* WARNING: Removing unreachable block (ram,0x0053890a) */

undefined4 __thiscall FUN_005386a0(void *this,undefined4 *param_1,uint param_2)

{
  uint *lpAddend;
  char cVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  LONG LVar9;
  undefined4 *puVar10;
  undefined4 extraout_ECX;
  int iVar11;
  int *unaff_EDI;
  int *piVar12;
  bool bVar13;
  bool bVar14;
  undefined4 uStack_338;
  int *piStack_334;
  undefined1 auStack_324 [4];
  undefined4 uStack_320;
  undefined1 auStack_31c [3];
  undefined4 uStack_319;
  undefined1 local_314 [228];
  char acStack_230 [272];
  undefined1 auStack_120 [284];
  
  pcVar4 = (char *)((int)this + 0x2c);
  iVar11 = 1 - (int)pcVar4;
  do {
    cVar1 = *pcVar4;
    pcVar4[(int)&uStack_319 + iVar11] = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  puVar10 = &uStack_319;
  do {
    puVar5 = puVar10;
    puVar10 = (undefined4 *)((int)puVar5 + 1);
  } while (*(char *)((int)puVar5 + 1) != '\0');
  *(undefined4 *)((int)puVar5 + 1) = 0x7461642e;
  piVar12 = (int *)*param_1;
  *(undefined1 *)((int)puVar5 + 5) = 0;
  piStack_334 = (int *)((int)this + 0x2c);
  uStack_320 = (**(code **)(*piVar12 + 0x20))();
  piVar6 = (int *)(**(code **)(*(int *)*param_1 + 8))(auStack_324,auStack_31c);
  piVar12 = (int *)*piVar6;
  if (piVar12 != *(int **)((int)this + 0x28)) {
    if (piVar12 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(*piVar12 + 4) + 4 + (int)piVar12));
    }
    piVar12 = *(int **)((int)this + 0x28);
    *(int *)((int)this + 0x28) = *piVar6;
    if (piVar12 != (int *)0x0) {
      piVar12 = (int *)(*(int *)(*piVar12 + 4) + (int)piVar12);
      uVar7 = InterlockedDecrement(piVar12 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar12 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (unaff_EDI != (int *)0x0) {
    piVar12 = (int *)(*(int *)(*unaff_EDI + 4) + (int)unaff_EDI);
    uVar7 = InterlockedDecrement(piVar12 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar12 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar11 = *(int *)((int)this + 0x28);
  if (iVar11 == 0) {
    return 1;
  }
  piVar12 = *(int **)(iVar11 + 4);
  *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + 1;
  iVar11 = *piVar12;
  if (0 < iVar11) {
    piVar6 = piVar12 + 0x24;
    do {
      *piVar6 = piVar6[-1] + (int)piVar12;
      piVar6 = piVar6 + 0x2d;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  uVar7 = 0;
  if (param_2 != 0) {
    do {
      uVar8 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar7 * 4) + 0xc0))();
      switch(uVar8) {
      default:
        goto switchD_00538805_caseD_0;
      case 1:
        break;
      case 2:
      }
      FUN_0053f640((int)(piVar12 + 1));
switchD_00538805_caseD_0:
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_2);
  }
  piVar12 = (int *)(*(int *)((int)this + 0x28) + 0xc);
  *piVar12 = *piVar12 + -1;
  piVar12 = *(int **)((int)this + 0x28);
  if (piVar12 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x28) = 0;
    piVar12 = (int *)(*(int *)(*piVar12 + 4) + (int)piVar12);
    lpAddend = (uint *)(piVar12 + 1);
    uVar7 = InterlockedDecrement((LONG *)lpAddend);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar12 + 0xc))();
      }
      LVar9 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
      if ((LVar9 - 0x4000U & 0x7ffffff) == 0) {
        uVar7 = *lpAddend;
        pcVar2 = *(code **)(*piVar12 + 8);
        *lpAddend = 0xd0d0d0d0;
        (*pcVar2)(~(uVar7 >> 0x1f) & 1);
      }
    }
  }
  (**(code **)(*(int *)*param_1 + 0x24))(auStack_120,0x103);
  FUN_00570730(extraout_ECX,acStack_230,"%s\\%s");
  piVar12 = FUN_00571db0();
  iVar11 = FUN_0056e300(0x138,0x10,0,0,piVar12);
  if ((iVar11 == 0) || (iVar11 = FUN_00533360(), iVar11 == 0)) {
    uStack_338 = 0;
  }
  else {
    *(int *)((int)this + 0xb0) = iVar11;
    iVar3 = DAT_007abebc;
    piVar12 = FUN_00571db0();
    piVar12 = (int *)FUN_0056e300(0xc,0x10,0,0,piVar12);
    if (piVar12 + 2 != (int *)0x0) {
      piVar12[2] = iVar11;
    }
    puVar10 = *(undefined4 **)(iVar3 + 4);
    *piVar12 = iVar3;
    piVar12[1] = (int)puVar10;
    *puVar10 = piVar12;
    *(int **)(iVar3 + 4) = piVar12;
    uStack_338 = 1;
  }
  bVar13 = DAT_007a0b9c != 0;
  if (bVar13) {
    EnterCriticalSection(DAT_007abfa0);
  }
  piVar12 = piStack_334;
  if (piStack_334 == (int *)0x0) {
    if (bVar13) {
      LeaveCriticalSection(DAT_007abfa0);
      return uStack_338;
    }
  }
  else {
    bVar14 = DAT_007a0b9c != 0;
    if (bVar14) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar10 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar10,(int *)&piStack_334,(int)piVar12);
    if (bVar14) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*piStack_334 + 0x30))(piVar12);
    FUN_00574ba0();
    if (bVar13) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  return uStack_338;
}

