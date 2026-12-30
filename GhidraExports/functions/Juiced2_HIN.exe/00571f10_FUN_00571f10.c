// FUN_00571f10 at 00571f10

void FUN_00571f10(int param_1)

{
  undefined4 *puVar1;
  int *unaff_EDI;
  bool bVar2;
  
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar1 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar1,unaff_EDI,param_1);
  if (bVar2) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return;
}

