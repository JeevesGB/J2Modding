// FUN_008a187a at 008a187a

DWORD FUN_008a187a(BYTE *param_1,DWORD param_2,undefined4 *param_3,rsize_t *param_4)

{
  BOOL BVar1;
  void *_Dst;
  errno_t eVar2;
  DWORD DVar3;
  DATA_BLOB local_14;
  DATA_BLOB local_c;
  
  local_c.cbData = 0;
  local_c.pbData = (BYTE *)0x0;
  local_14.pbData = param_1;
  local_14.cbData = param_2;
  BVar1 = CryptProtectData(&local_14,L"LCW Msg Payload",(DATA_BLOB *)0x0,(PVOID)0x0,
                           (CRYPTPROTECT_PROMPTSTRUCT *)0x0,0x10,&local_c);
  if (BVar1 == 0) {
    DVar3 = GetLastError();
    if (0 < (int)DVar3) {
      DVar3 = DVar3 & 0xffff | 0x80070000;
    }
  }
  else if (local_c.pbData == (BYTE *)0x0) {
    *param_3 = 0;
    *param_4 = 0;
    DVar3 = 1;
  }
  else {
    _Dst = (void *)FUN_00543191(local_c.cbData);
    *param_3 = _Dst;
    if (_Dst == (void *)0x0) {
      DVar3 = 0x8007000e;
    }
    else {
      eVar2 = memcpy_s(_Dst,local_c.cbData,local_c.pbData,local_c.cbData);
      if (eVar2 == 0) {
        *param_4 = local_c.cbData;
        DVar3 = 0;
      }
      else {
        FUN_005431b5(*param_3);
        *param_3 = 0;
        DVar3 = 0x80004005;
      }
    }
    LocalFree(local_c.pbData);
  }
  return DVar3;
}

