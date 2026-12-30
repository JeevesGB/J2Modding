// FUN_009ad923 at 009ad923

void __thiscall FUN_009ad923(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
    FUN_009ad48a(param_1,*(SOCKET *)(param_1 + 0x1c));
  }
  else {
    closesocket(*(SOCKET *)(param_1 + 0x1c));
  }
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffff7;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  iVar1 = FUN_009ad863(0,param_2,*(uint *)(param_1 + 0x34) & 1);
  if (iVar1 == 0) {
    FUN_009ad55f();
  }
  return;
}

