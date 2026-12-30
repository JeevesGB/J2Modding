// FUN_006d0792 at 006d0792

uint __thiscall FUN_006d0792(void *this,LPDWORD param_1,DWORD param_2)

{
  DWORD DVar1;
  uint uVar2;
  BOOL BVar3;
  
  DVar1 = WaitForMultipleObjects
                    (*(DWORD *)((int)this + 0x2c),(HANDLE *)((int)this + 0x24),0,param_2);
  if (DVar1 == 0x102) {
    uVar2 = 0x8000000a;
  }
  else {
    uVar2 = 0x8000ffff;
    if (DVar1 < *(uint *)((int)this + 0x2c)) {
      if (DVar1 == 0) {
        SetLastError(0);
        BVar3 = GetOverlappedResult(*(HANDLE *)((int)this + 8),(LPOVERLAPPED)((int)this + 0xc),
                                    param_1,0);
        if (BVar3 == 0) {
          uVar2 = GetLastError();
          if (uVar2 == 0) {
            uVar2 = 0x507;
          }
          else {
            if (uVar2 == 0x3e4) {
              return 0x8000000a;
            }
            if ((int)uVar2 < 1) {
              return uVar2;
            }
          }
          uVar2 = uVar2 & 0xffff | 0x80070000;
        }
        else {
          uVar2 = (-(uint)(*param_1 != 0) & 0x7fffbffb) + 0x80004005;
        }
      }
      else if (DVar1 == 1) {
        CancelIo(*(HANDLE *)((int)this + 8));
        uVar2 = 0x80004004;
      }
    }
  }
  return uVar2;
}

