// FUN_0057b14e at 0057b14e

bool FUN_0057b14e(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 local_c [8];
  
  iVar1 = FUN_0057b121(param_1);
  bVar2 = false;
  if (iVar1 != 0) {
    FUN_0057b0a3(param_1,local_c);
    iVar1 = _memcmp((void *)(param_1 + 0xa8),local_c,8);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}

