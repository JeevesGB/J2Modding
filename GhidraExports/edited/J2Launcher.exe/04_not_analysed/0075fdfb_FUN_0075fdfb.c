// FUN_0075fdfb at 0075fdfb

undefined * FUN_0075fdfb(void)

{
  code *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  iVar2 = (*DAT_00cc7746)(0x80000001,s_Software_Microsoft_Windows_Curre_00c7d63c,0,0x20019,&local_8)
  ;
  if (iVar2 != 0) {
    return (undefined *)0x0;
  }
  _memset(&DAT_00a2dd48,0,0x200);
  pcVar1 = DAT_00cc7742;
  local_10 = 0x200;
  iVar2 = (*DAT_00cc7742)(local_8,s_ProxyServer_00c7d630,0,0,&DAT_00a2dd48,&local_10);
  if (iVar2 == 0) {
    _memset(&local_c,0,4);
    local_14 = 4;
    iVar2 = (*pcVar1)(local_8,s_ProxyEnable_00c7d624,0,0,&local_c,&local_14);
    if (iVar2 == 0) {
      (*DAT_00cc773e)(local_8);
      if (local_c == 0) {
        return (undefined *)0x0;
      }
      sVar3 = _strlen(&DAT_00a2dd48);
      if (sVar3 == 0) {
        return (undefined *)0x0;
      }
      return &DAT_00a2dd48;
    }
  }
  (*DAT_00cc773e)(local_8);
  return (undefined *)0x0;
}

