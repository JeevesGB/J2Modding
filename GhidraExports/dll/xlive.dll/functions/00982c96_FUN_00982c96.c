// FUN_00982c96 at 00982c96

DWORD __fastcall FUN_00982c96(int param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_0090b6bb(*(undefined4 *)(param_1 + 4),0xc,&stack0x00000004,4);
  if (iVar1 == 0) {
    DVar2 = GetLastError();
    if (0 < (int)DVar2) {
      DVar2 = DVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    DVar2 = 0;
  }
  return DVar2;
}

