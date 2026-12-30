// FUN_00498d00 at 00498d00

void __fastcall FUN_00498d00(int param_1,int param_2)

{
  int *piVar1;
  uint in_EAX;
  char *pcVar2;
  int unaff_EBX;
  int unaff_ESI;
  byte in_CF;
  
  piVar1 = (int *)(unaff_EBX + param_2 * 2);
  *piVar1 = (*piVar1 - param_1) - (uint)in_CF;
  if (-1 < unaff_ESI) {
    LOCK();
    UNLOCK();
    FUN_0057af26();
    return;
  }
  pcVar2 = (char *)(in_EAX & 0xffffff04);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  return;
}

