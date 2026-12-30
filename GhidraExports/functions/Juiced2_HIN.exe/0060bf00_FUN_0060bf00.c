// FUN_0060bf00 at 0060bf00

void FUN_0060bf00(undefined4 param_1,int *param_2)

{
  bool bVar1;
  undefined4 local_c [2];
  
  bVar1 = DAT_007a0b9c != 0;
  if (bVar1) {
    EnterCriticalSection(DAT_007b3398);
  }
  local_c[0] = **(undefined4 **)(*param_2 + 0xc);
  FUN_0060c2f0(local_c);
  if (bVar1) {
    LeaveCriticalSection(DAT_007b3398);
  }
  return;
}

