// FUN_00975740 at 00975740

undefined4 FUN_00975740(ushort *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  uint uBytes;
  HLOCAL pvVar2;
  int iVar3;
  ushort uVar4;
  undefined4 local_8;
  
  uBytes = *param_2 + 2 >> 1;
  local_8 = 0;
  if (0xffff < uBytes) {
    return 0xc00000f0;
  }
  uVar4 = (ushort)uBytes - 1;
  *param_1 = uVar4;
  if (param_3 == 0) {
    uVar1 = param_1[1];
    if (uVar4 < uVar1) goto LAB_009757ab;
    if (uVar1 != 0) {
      local_8 = 0x80000005;
      *param_1 = uVar1 - 1;
      goto LAB_009757ab;
    }
LAB_009757e2:
    local_8 = 0x80000005;
  }
  else {
    param_1[1] = (ushort)uBytes;
    pvVar2 = LocalAlloc(0x40,uBytes);
    *(HLOCAL *)(param_1 + 2) = pvVar2;
    if (pvVar2 == (HLOCAL)0x0) {
      return 0xc0000017;
    }
LAB_009757ab:
    if (*param_1 == 0) {
      iVar3 = 0;
      local_8 = 0;
    }
    else {
      iVar3 = WideCharToMultiByte(0,0,*(LPCWSTR *)(param_2 + 2),(uint)(*param_2 >> 1),
                                  *(LPSTR *)(param_1 + 2),(uint)*param_1,(LPCSTR)0x0,(LPBOOL)0x0);
      if (iVar3 == 0) {
        if (param_3 != 0) {
          LocalFree(*(HLOCAL *)(param_1 + 2));
          param_1[2] = 0;
          param_1[3] = 0;
        }
        goto LAB_009757e2;
      }
    }
    *(undefined1 *)(*(int *)(param_1 + 2) + iVar3) = 0;
  }
  return local_8;
}

