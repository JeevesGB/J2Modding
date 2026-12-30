// FUN_0057b600 at 0057b600

undefined4 FUN_0057b600(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = DAT_007a0b9c != 0;
  if (bVar1) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (DAT_007a0c54 != 0) {
    FUN_0057b420();
  }
  if (bVar1) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return param_1;
}

