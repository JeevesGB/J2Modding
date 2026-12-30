// FUN_004d824d at 004d824d

DWORD __fastcall FUN_004d824d(int param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = WinHttpSetOption(*(undefined4 *)(param_1 + 8),0x26,param_1 + 0xc,0xc);
  if (iVar1 != 0) {
    return 0;
  }
  DVar2 = GetLastError();
  if (0 < (int)DVar2) {
    DVar2 = DVar2 & 0xffff | 0x80070000;
  }
  return DVar2;
}

