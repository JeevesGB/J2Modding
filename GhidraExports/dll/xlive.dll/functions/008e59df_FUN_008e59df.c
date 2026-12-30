// FUN_008e59df at 008e59df

int FUN_008e59df(uint param_1)

{
  char cVar1;
  int iVar2;
  WCHAR WVar3;
  uint uVar4;
  LPCWSTR pWVar5;
  int iVar6;
  ushort *puVar7;
  short *psVar8;
  ushort uVar9;
  uint uVar10;
  LPCWSTR lpWideCharStr;
  uint *puVar11;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  uVar4 = *(uint *)(param_1 + 0x200);
  uVar10 = -(uint)(uVar4 != 0) & param_1;
  if (uVar10 == 0) {
    return -0x7ff8ffa9;
  }
  iVar2 = **(int **)(uVar10 + 8);
  uVar10 = -(uint)(1 < uVar4) & param_1 + 0x10;
  if (uVar10 == 0) {
    return -0x7ff8ffa9;
  }
  uVar9 = **(ushort **)(uVar10 + 8);
  local_8 = (uint)uVar9;
  uVar10 = -(uint)(2 < uVar4) & param_1 + 0x20;
  if (uVar10 == 0) {
    return -0x7ff8ffa9;
  }
  local_c = **(uint **)(uVar10 + 8);
  uVar10 = -(uint)(3 < uVar4) & param_1 + 0x30;
  if (uVar10 == 0) {
    return -0x7ff8ffa9;
  }
  lpWideCharStr = *(LPCWSTR *)(uVar10 + 8);
  uVar4 = -(uint)(4 < uVar4) & param_1 + 0x40;
  if (uVar4 == 0) {
    return -0x7ff8ffa9;
  }
  local_10 = **(uint **)(uVar4 + 8);
  puVar7 = (ushort *)(*(int *)(iVar2 + 0x10cc) + (uint)*(ushort *)(iVar2 + 0x10c8) * 4);
  *puVar7 = uVar9;
  param_1 = 0;
  switch(uVar9 >> 8) {
  case 1:
    WVar3 = L'\0';
    goto LAB_008e5acb;
  case 2:
    puVar7[1] = 0;
    *(char *)(puVar7 + 1) = (char)*lpWideCharStr;
    goto switchD_008e5aa2_default;
  case 3:
    WVar3 = *lpWideCharStr;
    if (uVar9 == 0x385) {
      puVar7[1] = CONCAT11((char)WVar3,(char)((ushort)WVar3 >> 8));
      goto switchD_008e5aa2_default;
    }
LAB_008e5acb:
    puVar7[1] = WVar3;
    goto switchD_008e5aa2_default;
  case 4:
  case 0xb:
    local_14 = *(undefined4 *)lpWideCharStr;
    param_1 = 4;
    lpWideCharStr = (LPCWSTR)&local_14;
    break;
  case 5:
  case 7:
    local_1c = *(undefined4 *)lpWideCharStr;
    local_18 = *(undefined4 *)(lpWideCharStr + 2);
    param_1 = 8;
    lpWideCharStr = (LPCWSTR)&local_1c;
    break;
  case 6:
    pWVar5 = lpWideCharStr;
    do {
      WVar3 = *pWVar5;
      pWVar5 = pWVar5 + 1;
    } while (WVar3 != L'\0');
    iVar6 = WideCharToMultiByte(0xfde9,0,lpWideCharStr,
                                ((int)pWVar5 - (int)(lpWideCharStr + 1) >> 1) + 1,(LPSTR)0x0,0,
                                (LPCSTR)0x0,(LPBOOL)0x0);
    param_1 = iVar6 + 2U & 0xffff;
    goto LAB_008e5bf6;
  case 8:
    param_1 = local_c + 2 & 0xffff;
    goto LAB_008e5bf6;
  case 9:
    if (0xf < *(uint *)(iVar2 + 0x14)) {
      return -0x7feaffff;
    }
    *(undefined2 *)(*(uint *)(iVar2 + 0x14) * 0x108 + 0x48 + iVar2) =
         *(undefined2 *)(iVar2 + 0x10c8);
    iVar6 = *(int *)(iVar2 + 0x14) * 0x108;
    if ((local_10 & 2) == 0) {
      *(LPCWSTR *)(iVar6 + 0x4c + iVar2) = lpWideCharStr;
      local_28 = local_c;
    }
    else {
      iVar6 = FID_conflict__StringCchCopyA_12(iVar6 + 0x4c + iVar2,0x104,lpWideCharStr);
      if (iVar6 < 0) {
        return iVar6;
      }
      local_28 = 0;
      *(undefined1 *)(*(int *)(iVar2 + 0x14) * 0x108 + 0x14f + iVar2) = 0;
    }
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
    local_24 = local_10;
    local_20 = 0x44;
    param_1 = 0x50;
    lpWideCharStr = (LPCWSTR)0x0;
    break;
  case 10:
    puVar7[1] = 0;
    if (*(int *)lpWideCharStr != 0) {
      *(undefined1 *)(puVar7 + 1) = 1;
      goto switchD_008e5aa2_default;
    }
    *(undefined1 *)(puVar7 + 1) = 0;
    lpWideCharStr = (LPCWSTR)0x0;
LAB_008e5bf6:
    if ((ushort)param_1 == 0) goto switchD_008e5aa2_default;
    break;
  default:
    goto switchD_008e5aa2_default;
  }
  uVar9 = *(ushort *)(iVar2 + 0x10ca);
  puVar7[1] = uVar9;
  cVar1 = *(char *)((int)puVar7 + 1);
  uVar4 = (uint)uVar9;
  if (cVar1 == '\x06') {
    psVar8 = (short *)(uVar4 + *(int *)(iVar2 + 0x10d0));
    *psVar8 = (ushort)param_1 - 2;
    WideCharToMultiByte(0xfde9,0,lpWideCharStr,local_c >> 1,(LPSTR)(psVar8 + 1),param_1,(LPCSTR)0x0,
                        (LPBOOL)0x0);
  }
  else {
    if (cVar1 == '\b') {
      puVar7 = (ushort *)(uVar4 + *(int *)(iVar2 + 0x10d0));
      uVar9 = (ushort)local_c;
      *puVar7 = uVar9;
      puVar7 = puVar7 + 1;
    }
    else {
      if (cVar1 == '\t') {
        puVar11 = (uint *)(*(int *)(iVar2 + 0x10d0) + uVar4);
        *puVar11 = local_28;
        puVar11[1] = local_24;
        puVar11[2] = local_20;
        goto switchD_008e5aa2_default;
      }
      puVar7 = (ushort *)(uVar4 + *(int *)(iVar2 + 0x10d0));
      uVar9 = (ushort)param_1;
    }
    memcpy(puVar7,lpWideCharStr,(uint)uVar9);
  }
switchD_008e5aa2_default:
  *(short *)(iVar2 + 0x10ca) = *(short *)(iVar2 + 0x10ca) + (short)param_1;
  *(short *)(iVar2 + 0x10c8) = *(short *)(iVar2 + 0x10c8) + 1;
  *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) - param_1;
  return 0;
}

