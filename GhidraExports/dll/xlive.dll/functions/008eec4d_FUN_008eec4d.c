// FUN_008eec4d at 008eec4d

void __fastcall FUN_008eec4d(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  WSAResetEvent(*(undefined4 *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xa0);
  iVar1 = WSAIoctl(*(undefined4 *)(param_1 + 0xa8),0x28000017,0,0,0,0,&local_8,
                   (undefined4 *)(param_1 + 0xac),0);
  if (iVar1 != 0) {
    WSAGetLastError();
  }
  FUN_008f13cf(param_1 + 0x4c,0,0);
  return;
}

