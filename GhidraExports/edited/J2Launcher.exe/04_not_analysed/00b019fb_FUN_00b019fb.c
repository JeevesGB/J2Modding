// FUN_00b019fb at 00b019fb

undefined4 FUN_00b019fb(undefined4 *param_1,int param_2)

{
  uchar *_Str;
  uchar *puVar1;
  int iVar2;
  int *piVar3;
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
  if (DAT_00423ab0 == (int *)0xdde6601d) {
    DAT_00423ab0 = (int *)copy_environ();
  }
  if (DAT_00423ab0 == (int *)0x0) {
    if ((param_2 != 0) && (DAT_00423ab8 != (undefined4 *)0x0)) {
      iVar2 = ___wtomb_environ();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      goto LAB_00b01ab0;
    }
    if (!bVar6) {
      DAT_00423ab0 = _malloc(4);
      if (DAT_00423ab0 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_00423ab0 = 0;
      if (DAT_00423ab8 == (undefined4 *)0x0) {
        DAT_00423ab8 = _malloc(4);
        if (DAT_00423ab8 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_00423ab8 = 0;
      }
      goto LAB_00b01ab0;
    }
LAB_00b01a7e:
    local_14 = 0;
  }
  else {
LAB_00b01ab0:
    piVar3 = DAT_00423ab0;
    iVar2 = findenv(_Str);
    if ((iVar2 < 0) || (*piVar3 == 0)) {
      if (bVar6) {
        _free(_Str);
        *param_1 = 0;
        goto LAB_00b01a7e;
      }
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      piVar3 = (int *)FUN_00afdbbc(DAT_00423ab0,iVar2 * 4 + 8);
      if (piVar3 == (int *)0x0) {
        return 0xffffffff;
      }
      (piVar3 + iVar2)[1] = 0;
      piVar3[iVar2] = (int)_Str;
      *param_1 = 0;
LAB_00b01b53:
      DAT_00423ab0 = piVar3;
    }
    else {
      piVar5 = piVar3 + iVar2;
      _free((void *)*piVar5);
      if (bVar6) {
        while (*piVar5 != 0) {
          iVar2 = iVar2 + 1;
          *piVar5 = piVar5[1];
          piVar5 = piVar3 + iVar2;
        }
        piVar3 = (int *)FUN_00afdbbc(DAT_00423ab0,iVar2 << 2);
        if (piVar3 != (int *)0x0) goto LAB_00b01b53;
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
        FUN_00af6704(_Memory,_Str);
        puVar1[(int)_Memory - (int)_Str] = '\0';
        iVar2 = FUN_00696756(_Memory,~-(uint)bVar6 & (uint)(puVar1 + ((int)_Memory - (int)_Str) + 1)
                            );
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

