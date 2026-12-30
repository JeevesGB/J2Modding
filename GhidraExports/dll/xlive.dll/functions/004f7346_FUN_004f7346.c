// FUN_004f7346 at 004f7346

DWORD FUN_004f7346(BYTE *param_1,DWORD param_2,undefined4 *param_3,size_t *param_4)

{
  BOOL BVar1;
  DWORD DVar2;
  DATA_BLOB local_14;
  DATA_BLOB local_c;
  
  local_c.cbData = 0;
  local_c.pbData = (BYTE *)0x0;
  local_14.pbData = param_1;
  local_14.cbData = param_2;
  BVar1 = CryptProtectData(&local_14,L"xlive.dll",(DATA_BLOB *)0x0,(PVOID)0x0,
                           (CRYPTPROTECT_PROMPTSTRUCT *)0x0,0,&local_c);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if (0 < (int)DVar2) {
      DVar2 = DVar2 & 0xffff | 0x80070000;
    }
  }
  else if (local_c.pbData == (BYTE *)0x0) {
    DVar2 = 1;
  }
  else {
    DVar2 = FUN_00543057(0x24000000,local_c.cbData,param_3);
    if ((-1 < (int)DVar2) && ((void *)*param_3 != (void *)0x0)) {
      memcpy((void *)*param_3,local_c.pbData,local_c.cbData);
      *param_4 = local_c.cbData;
    }
    LocalFree(local_c.pbData);
  }
  return DVar2;
}

