// FUN_004e7d9a at 004e7d9a

uint FUN_004e7d9a(STRSAFE_PCNZWCH param_1)

{
  uint uVar1;
  uint uVar2;
  size_t local_8;
  
  uVar1 = StringCchLengthW(param_1,0x104,&local_8);
  if (((-1 < (int)uVar1) &&
      (uVar2 = SHSetValueW((HKEY)0x80000001,L"Software\\Classes\\Software\\Microsoft\\XLive",
                           L"DLCBasePath",1,param_1,local_8 * 2), uVar2 != 0)) &&
     (uVar1 = uVar2, 0 < (int)uVar2)) {
    uVar1 = uVar2 & 0xffff | 0x80070000;
  }
  return uVar1;
}

