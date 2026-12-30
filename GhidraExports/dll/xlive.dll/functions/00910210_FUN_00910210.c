// FUN_00910210 at 00910210

int __fastcall FUN_00910210(int param_1)

{
  int iVar1;
  int local_c;
  int iStack_8;
  
  local_c = param_1;
  iStack_8 = param_1;
  iVar1 = FUN_0090b9ff();
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_0053bdeb(*(undefined4 *)(param_1 + 0x10),2,&local_c);
  if (iVar1 < 0) {
    *(undefined1 *)(param_1 + 0x1b8) = 0;
    FUN_00910075();
  }
  else {
    *(undefined1 *)(param_1 + 0x1b8) = 1;
    iVar1 = FUN_0090feeb();
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_0090c092(&DAT_00452400,8);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}

