// FUN_008fee79 at 008fee79

void FUN_008fee79(int param_1)

{
  int iVar1;
  undefined4 local_858;
  undefined4 local_854 [531];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_1 != 0) {
    local_858 = 0x84c;
    local_854[0] = 0x3c;
    iVar1 = WSALookupServiceNextA(*(undefined4 *)(param_1 + 0x10),0,&local_858,local_854);
    if (iVar1 == 0) {
      iVar1 = FUN_008fec98(param_1,local_854);
    }
    else {
      iVar1 = WSAGetLastError();
      if (iVar1 == 0x2afc) {
        iVar1 = 0x2af9;
      }
    }
    *(undefined1 *)(param_1 + 8) = 0;
    *(int *)(param_1 + 0x18) = iVar1;
    if (*(HANDLE *)(param_1 + 0xc) != (HANDLE)0x0) {
      SetEvent(*(HANDLE *)(param_1 + 0xc));
    }
  }
  FUN_0045228a();
  return;
}

