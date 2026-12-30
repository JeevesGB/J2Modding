// FUN_005e1f2e at 005e1f2e

undefined4 FUN_005e1f2e(undefined4 *param_1,int param_2)

{
  uchar *_Str;
  uchar *puVar1;
  int iVar2;
  undefined *puVar3;
  size_t sVar4;
  void *_Memory;
  int *piVar5;
  bool bVar6;
  undefined4 local_14;
  
  local_14 = 0;
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  _Str = (uchar *)*param_1;
  if (_Str == (uchar *)0x0) {
    return 0xffffffff;
  }
  puVar1 = __mbschr(_Str,0x3d);
  if (puVar1 == (uchar *)0x0) {
    return 0xffffffff;
  }
  if (_Str == puVar1) {
    return 0xffffffff;
  }
  bVar6 = puVar1[1] == '\0';
  if (PTR_PTR_00a11cf8 == PTR_PTR_00a11cfc) {
    PTR_PTR_00a11cf8 = (undefined *)copy_environ();
  }
  if (PTR_PTR_00a11cf8 == (undefined *)0x0) {
    if ((param_2 != 0) && (DAT_00a11d00 != (undefined4 *)0x0)) {
      iVar2 = ___wtomb_environ();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      goto LAB_005e1fe3;
    }
    if (!bVar6) {
      PTR_PTR_00a11cf8 = _malloc(4);
      if ((undefined4 *)PTR_PTR_00a11cf8 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      *(undefined4 *)PTR_PTR_00a11cf8 = 0;
      if (DAT_00a11d00 == (undefined4 *)0x0) {
        DAT_00a11d00 = _malloc(4);
        if (DAT_00a11d00 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_00a11d00 = 0;
      }
      goto LAB_005e1fe3;
    }
LAB_005e1fb1:
    local_14 = 0;
  }
  else {
LAB_005e1fe3:
    puVar3 = PTR_PTR_00a11cf8;
    iVar2 = findenv(_Str);
    if ((iVar2 < 0) || (*(int *)puVar3 == 0)) {
      if (bVar6) {
        _free(_Str);
        *param_1 = 0;
        goto LAB_005e1fb1;
      }
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      puVar3 = (undefined *)FUN_005db4ea(PTR_PTR_00a11cf8,iVar2 * 4 + 8);
      if (puVar3 == (undefined *)0x0) {
        return 0xffffffff;
      }
      *(undefined4 *)((int)(puVar3 + iVar2 * 4) + 4) = 0;
      *(uchar **)(puVar3 + iVar2 * 4) = _Str;
      *param_1 = 0;
LAB_005e2086:
      PTR_PTR_00a11cf8 = puVar3;
    }
    else {
      piVar5 = (int *)(puVar3 + iVar2 * 4);
      _free((void *)*piVar5);
      if (bVar6) {
        while (*piVar5 != 0) {
          iVar2 = iVar2 + 1;
          *piVar5 = piVar5[1];
          piVar5 = (int *)(puVar3 + iVar2 * 4);
        }
        puVar3 = (undefined *)FUN_005db4ea(PTR_PTR_00a11cf8,iVar2 << 2);
        if (puVar3 != (undefined *)0x0) goto LAB_005e2086;
      }
      else {
        *piVar5 = (int)_Str;
        *param_1 = 0;
      }
    }
    if (param_2 != 0) {
      sVar4 = _strlen((char *)_Str);
      _Memory = _malloc(sVar4 + 2);
      if (_Memory != (void *)0x0) {
        FUN_005d8620(_Memory,_Str);
        puVar1[(int)_Memory - (int)_Str] = '\0';
        iVar2 = (*DAT_00cc769e)(_Memory,~-(uint)bVar6 &
                                        (uint)(puVar1 + ((int)_Memory - (int)_Str) + 1));
        if (iVar2 == 0) {
          local_14 = 0xffffffff;
        }
        _free(_Memory);
      }
    }
    if (bVar6) {
      _free(_Str);
    }
  }
  return local_14;
}

