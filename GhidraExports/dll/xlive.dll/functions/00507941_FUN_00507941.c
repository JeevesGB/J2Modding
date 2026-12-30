// FUN_00507941 at 00507941

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00507941(int param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  wchar_t wVar3;
  longlong lVar4;
  int iVar5;
  wchar_t *pwVar6;
  short *psVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  wchar_t *pwVar12;
  undefined4 *puVar13;
  undefined1 local_364 [20];
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  int local_340;
  undefined4 *local_33c;
  undefined4 local_338;
  int local_334;
  int local_330;
  wchar_t *local_32c;
  undefined1 local_328 [256];
  undefined2 local_228 [256];
  undefined2 local_28;
  undefined4 local_26 [7];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_334 = param_1;
  FUN_00501197(DAT_00a6e1ec,&DAT_00403140,0,local_328,0x80);
  local_33c = (undefined4 *)(param_1 + 0x128);
  local_330 = FUN_0093c158(local_328,L"notify.xur",param_1,local_33c);
  FUN_0093ce6c(local_364);
  if (local_330 < 0) {
LAB_00507e28:
    FUN_0093d24e(local_364);
    FUN_0045228a();
    return;
  }
  local_330 = -0x7ff8ffa9;
  uVar11 = 0;
  piVar9 = &DAT_00403870;
  while (*(int *)(param_2 + 8) != *piVar9) {
    uVar11 = uVar11 + 1;
    piVar9 = piVar9 + 4;
    if (0x31 < uVar11) goto LAB_00507e28;
  }
  FUN_0093cfa8(local_364,(&PTR_u_Achievement_png_00403874)[uVar11 * 4]);
  local_340 = *(int *)(&UNK_0040387c + uVar11 * 0x10);
  uVar8 = *(undefined4 *)(&DAT_00403878 + uVar11 * 0x10);
  local_34c = *(undefined4 *)(param_2 + 0x18);
  local_348 = *(undefined4 *)(param_2 + 0x1c);
  local_350 = *(undefined4 *)(param_2 + 0xc);
  local_338 = 0;
  FUN_00939082(*local_33c,L"PopupControl",&local_338);
  iVar5 = FUN_0093e754(local_338,L"ImagePath",&local_344);
  if (-1 < iVar5) {
    FUN_00942338(local_338,local_344,0,local_364);
  }
  local_228[0] = 0;
  local_330 = -0x7fffbffb;
  pwVar6 = (wchar_t *)FUN_00543529(uVar8);
  local_32c = pwVar6;
  if (pwVar6 == (wchar_t *)0x0) goto LAB_00507c5f;
  iVar5 = *(int *)(param_2 + 8);
  if ((iVar5 == 0x19) || (iVar5 == 0x1a)) {
    uVar11 = *(uint *)(param_2 + 0xc);
    local_28 = 0;
    puVar13 = local_26;
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
    *(undefined2 *)puVar13 = 0;
    iVar5 = 0;
    if (uVar11 == 0) {
LAB_00507c12:
      local_28 = 0;
    }
    else {
      do {
        iVar10 = iVar5;
        uVar11 = uVar11 >> 1;
        iVar5 = iVar10 + 1;
      } while (uVar11 != 0);
      if ((iVar5 == 0) || (iVar5 = FUN_005407fa(iVar10,&local_28,0x10), iVar5 < 0))
      goto LAB_00507c12;
    }
    FUN_00547c82(local_228,0xff,local_32c,&local_28,*(undefined4 *)(param_2 + 0x14));
  }
  else {
    if ((iVar5 != 0x1b) && (iVar5 != 0x27)) {
      if (iVar5 == 0x3f) {
        local_32c = (wchar_t *)0x0;
        iVar5 = FUN_005006b4(&local_32c);
        if (((iVar5 < 0) || (local_32c == (wchar_t *)0x0)) ||
           (pwVar6 = (wchar_t *)FUN_00543529(0x29), pwVar12 = local_32c, pwVar6 == (wchar_t *)0x0))
        goto LAB_00507c3b;
      }
      else {
        pwVar12 = *(wchar_t **)(param_2 + 0x14);
      }
      FUN_00547c82(local_228,0xff,pwVar6,pwVar12);
      goto LAB_00507c3b;
    }
    psVar7 = *(short **)(param_2 + 0x14);
    psVar1 = psVar7 + 1;
    do {
      sVar2 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar2 != 0);
    uVar11 = ((int)psVar7 - (int)psVar1 >> 1) + 1;
    lVar4 = (ulonglong)uVar11 * 2;
    pwVar6 = (wchar_t *)FUN_00543191(-(uint)((int)((ulonglong)lVar4 >> 0x20) != 0) | (uint)lVar4);
    if (pwVar6 == (wchar_t *)0x0) goto LAB_00507c3b;
    local_32c = pwVar6;
    wcscpy_s(pwVar6,uVar11,*(wchar_t **)(param_2 + 0x14));
    wVar3 = *pwVar6;
    while (pwVar12 = local_32c, wVar3 != L'\0') {
      if (*local_32c == L'|') {
        *local_32c = L'\0';
        pwVar12 = local_32c + 1;
        break;
      }
      local_32c = local_32c + 1;
      wVar3 = *local_32c;
    }
    iVar5 = FUN_00543529(*(int *)(param_2 + 8) != 0x1b);
    if (iVar5 != 0) {
      FUN_00547c82(local_228,0xff,iVar5,pwVar6,pwVar12);
    }
    FUN_005431b5(pwVar6);
  }
LAB_00507c3b:
  FUN_005069e3(local_228);
  local_330 = FUN_00883e75(local_338,local_228);
LAB_00507c5f:
  iVar5 = local_334;
  local_334 = FUN_00506b93();
  if (((local_330 < 0) ||
      (local_330 = FUN_0093c3fa(*(undefined4 *)(iVar5 + 8),*local_33c,0xff), local_330 < 0)) ||
     (local_340 == 0)) {
LAB_00507d12:
    if (local_334 == 0) goto LAB_00507d1a;
    uVar8 = FUN_0054cbf7(0);
    FUN_0054ca45(uVar8,0x5d,3,*(undefined4 *)(param_2 + 8),1,0);
    FUN_0054cc52(uVar8);
  }
  else {
    if (local_334 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6eadc);
      FID_conflict__StringCchCopyA_12(&DAT_00a6eab0,0x20,local_340);
      _DAT_00a6eaf4 = *(undefined4 *)(param_2 + 8);
      _DAT_00a6ead0 = local_34c;
      _DAT_00a6ead4 = local_348;
      _DAT_00a6ead8 = local_350;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6eadc);
      FUN_008c9297(2);
      FUN_0044fc25();
      goto LAB_00507d12;
    }
LAB_00507d1a:
    FUN_00942c3e(*local_33c,0);
  }
  if (-1 < local_330) {
    FUN_00938777(local_338);
    FUN_0093aea2(local_338,&local_32c);
    if (local_32c != (wchar_t *)0x0) {
      if (local_334 != 0) {
        FUN_00506aaf(local_32c,*(undefined4 *)(param_2 + 0xc));
      }
      local_330 = FUN_005071d4(local_338,local_32c,local_228);
    }
    if ((*(int *)(iVar5 + 0x160) == 0) || (local_334 == 0)) {
      local_334 = 0;
      FUN_00939082(local_32c,L"PopUpSound",&local_334);
      if (local_334 != 0) {
        FUN_00937012(local_334,1);
      }
    }
    if ((-1 < local_330) && (local_330 = FUN_0050725d(local_338), -1 < local_330))
    goto LAB_00507e28;
  }
  puVar13 = local_33c;
  FUN_00945542(*local_33c);
  *puVar13 = 0;
  goto LAB_00507e28;
}

