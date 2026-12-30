// FUN_00578de0 at 00578de0

void __fastcall FUN_00578de0(undefined4 param_1)

{
  char cVar1;
  int in_EAX;
  undefined4 extraout_ECX;
  short *psVar2;
  char *pcVar3;
  int *unaff_ESI;
  
  if (in_EAX != 0) {
    (**(code **)(*unaff_ESI + 0x30))();
    param_1 = extraout_ECX;
  }
  FUN_00570730(param_1,&DAT_0079a7d0,"%d");
  pcVar3 = &DAT_0079a7d0;
  psVar2 = &DAT_0079a5d0;
  cVar1 = DAT_0079a7d0;
  while (cVar1 != '\0') {
    pcVar3 = pcVar3 + 1;
    *psVar2 = (short)cVar1;
    psVar2 = psVar2 + 1;
    cVar1 = *pcVar3;
  }
  DAT_007a10a8 = DAT_007a10a8 + 120.0;
  *psVar2 = 0;
  (**(code **)(*unaff_ESI + 0x30))();
  DAT_007a10a8 = DAT_007a10a8 - 120.0;
  DAT_007a10ac = DAT_007a10ac + DAT_00773474;
  return;
}

