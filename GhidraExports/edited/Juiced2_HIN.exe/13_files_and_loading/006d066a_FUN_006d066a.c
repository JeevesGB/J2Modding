// FUN_006d066a at 006d066a

uint __thiscall FUN_006d066a(void *this,LPVOID param_1,DWORD param_2)

{
  DWORD DVar1;
  BOOL BVar2;
  uint uVar3;
  void *local_8;
  
  if (*(int *)((int)this + 0x20) != 3) {
    return 0x8000ffff;
  }
  local_8 = this;
  if ((*(int *)((int)this + 0x2c) == 2) &&
     (DVar1 = WaitForSingleObject(*(HANDLE *)((int)this + 0x28),0), DVar1 == 0)) {
    return 0x80004004;
  }
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  SetLastError(0);
  BVar2 = ReadFile(*(HANDLE *)((int)this + 8),param_1,param_2,(LPDWORD)&local_8,
                   (LPOVERLAPPED)((int)this + 0xc));
  if (BVar2 == 0) {
    uVar3 = GetLastError();
    if (uVar3 == 0) {
      uVar3 = 0x507;
    }
    else {
      if (uVar3 == 0x3e5) goto LAB_006d06ed;
      if ((int)uVar3 < 1) {
        return uVar3;
      }
    }
    uVar3 = uVar3 & 0xffff | 0x80070000;
  }
  else {
LAB_006d06ed:
    *(undefined4 *)((int)this + 0x20) = 1;
    uVar3 = 0x8000000a;
  }
  return uVar3;
}

