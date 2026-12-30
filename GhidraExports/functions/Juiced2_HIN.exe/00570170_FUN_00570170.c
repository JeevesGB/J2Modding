// FUN_00570170 at 00570170

void __fastcall FUN_00570170(undefined4 param_1,short *param_2)

{
  short *in_EAX;
  short *psVar1;
  short *psVar2;
  short sVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_2 != (short *)0x0) {
    sVar3 = *param_2;
    psVar1 = param_2;
    while (sVar3 != 0) {
      psVar1 = psVar1 + 1;
      iVar4 = iVar4 + 1;
      sVar3 = *psVar1;
    }
  }
  psVar1 = param_2 + iVar4;
  sVar3 = *in_EAX;
  psVar2 = psVar1;
  if (sVar3 != 0) {
    do {
      *psVar2 = sVar3;
      sVar3 = *(short *)((int)in_EAX + (2 - (int)psVar1) + (int)psVar2);
      psVar2 = psVar2 + 1;
    } while (sVar3 != 0);
  }
  *psVar2 = 0;
  return;
}

