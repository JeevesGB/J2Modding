// FUN_0057b470 at 0057b470

void FUN_0057b470(char *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  void *unaff_EDI;
  bool bVar3;
  
  if (DAT_007a0c54 != 0) {
    bVar3 = DAT_007a0b9c != 0;
    if (bVar3) {
      EnterCriticalSection(DAT_007abfa0);
    }
    piVar1 = (int *)((int)unaff_EDI + 8);
    iVar2 = FUN_0059cea0(piVar1,&param_1);
    if (iVar2 == *piVar1) {
      FUN_0057af60(unaff_EDI,param_1,0xffffffff);
      iVar2 = FUN_0059cea0(piVar1,&param_1);
    }
    *(undefined4 *)(iVar2 + 0x20) = param_2;
    if (bVar3) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  return;
}

