// Ordinal_5257 at 00503816

uint Ordinal_5257(STRSAFE_PCNZWCH param_1,STRSAFE_PCNZWCH param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_38 [6];
  DWORD local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  size_t local_14;
  size_t local_10;
  undefined4 *local_c;
  int *local_8;
  
                    /* 0x103816  5257   */
  local_10 = 0;
  local_14 = 0;
  uVar2 = FUN_005388b3(1);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if ((((param_3 & 2) != 0) && ((param_3 & 1) != 0)) ||
     (((param_3 & 2) == 0 && ((param_3 & 1) == 0)))) {
    uVar2 = 0x80070057;
  }
  if (((param_1 == (STRSAFE_PCNZWCH)0x0) || (*param_1 == L'\0')) ||
     ((-1 < (int)uVar2 &&
      ((uVar2 = StringCchLengthW(param_1,0x72,&local_10), (int)uVar2 < 0 || (local_10 == 0)))))) {
    uVar2 = 0x80070057;
  }
  if ((param_3 & 1) != 0) {
    if ((param_2 == (STRSAFE_PCNZWCH)0x0) || (*param_2 == L'\0')) {
      uVar2 = 0x80070057;
    }
    else {
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = StringCchLengthW(param_2,0x11,&local_14);
      if ((int)uVar2 < 0) {
        return 0x80070057;
      }
      if (local_14 == 0) {
        return 0x80070057;
      }
    }
  }
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  local_8 = (int *)0x0;
  local_c = (undefined4 *)0x0;
  bVar1 = false;
  uVar2 = FUN_00543057(0,0x110,&local_8);
  iVar3 = param_4;
  if ((int)uVar2 < 0) goto LAB_00503a52;
  if (param_4 == 0) {
    puVar4 = local_38;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *local_8 = (int)local_38;
  }
  else {
    *local_8 = param_4;
    *(undefined4 *)(*local_8 + 4) = 0;
    *(undefined4 *)(*local_8 + 8) = 0;
    *(undefined4 *)(*local_8 + 0x18) = 0;
  }
  *(undefined4 *)*local_8 = 0x3e5;
  local_8[0x43] = param_3;
  uVar2 = FID_conflict__StringCchCopyW_12(local_8 + 1,0x72,param_1);
  for (iVar3 = local_10 * 2; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)param_1 = 0;
    param_1 = (STRSAFE_PCNZWCH)((int)param_1 + 1);
  }
  iVar3 = param_4;
  if ((int)uVar2 < 0) goto LAB_00503a52;
  if (param_2 != (STRSAFE_PCNZWCH)0x0) {
    uVar2 = FID_conflict__StringCchCopyW_12(local_8 + 0x3a,0x11,param_2);
    for (iVar3 = local_14 * 2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)param_2 = 0;
      param_2 = (STRSAFE_PCNZWCH)((int)param_2 + 1);
    }
  }
  iVar3 = param_4;
  if ((int)uVar2 < 0) goto LAB_00503a52;
  param_3 = 0;
  local_1c = 0;
  uStack_18 = 0;
  if (param_4 == 0) {
    puVar4 = &param_3;
LAB_005039d8:
    if ((puVar4 != (undefined4 *)0x0) &&
       (uVar2 = FUN_0054752a(FUN_00503530,local_8,&local_1c,puVar4), -1 < (int)uVar2)) {
      bVar1 = true;
      if (iVar3 == 0) {
        FUN_0054516f(param_3);
        uVar2 = FUN_005384ef(local_38,0,0);
        if (0 < (int)uVar2) {
          uVar2 = uVar2 & 0xffff | 0x80070000;
        }
        if (uVar2 == 0x8007065b) {
          uVar2 = local_20;
        }
        SetLastError(local_20);
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = FUN_00543057(0x10000000,0x1c,&local_c);
    if (-1 < (int)uVar2) {
      *local_c = 0xfe;
      local_c[2] = iVar3;
      *(undefined4 **)(iVar3 + 8) = local_c;
      puVar4 = local_c + 6;
      goto LAB_005039d8;
    }
  }
  if (param_3 != 0) {
    FUN_0054514b(param_3);
  }
  if (-1 < (int)uVar2) {
    return uVar2;
  }
  if (bVar1) {
    return uVar2;
  }
LAB_00503a52:
  if (local_8 != (int *)0x0) {
    *local_8 = 0;
    FUN_005430c2(local_8);
  }
  if (local_c != (undefined4 *)0x0) {
    local_c[2] = 0;
    FUN_005430c2(local_c);
  }
  if (iVar3 != 0) {
    if ((int)uVar2 < 0) {
      uVar5 = 0x65b;
    }
    else {
      uVar5 = 0;
    }
    FUN_00538718(iVar3,uVar5,uVar2,0);
  }
  return uVar2;
}

