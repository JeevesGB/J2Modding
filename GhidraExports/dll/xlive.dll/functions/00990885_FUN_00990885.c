// FUN_00990885 at 00990885

ulong FUN_00990885(undefined4 param_1)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_0098fb82(param_1,"200 OK");
  if (iVar1 == 0) {
    uVar2 = 0x80150007;
  }
  iVar1 = FUN_0098fb82(param_1,"X-Err: ");
  if (iVar1 != 0) {
    uVar2 = strtoul((char *)(iVar1 + 7),(char **)0x0,0x10);
  }
  return uVar2;
}

