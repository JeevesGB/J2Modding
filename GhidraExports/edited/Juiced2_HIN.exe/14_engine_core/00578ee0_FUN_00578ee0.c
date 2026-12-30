// FUN_00578ee0 at 00578ee0

void __thiscall FUN_00578ee0(void *this,undefined4 param_1)

{
  char cVar1;
  short *psVar2;
  char *pcVar3;
  int *unaff_ESI;
  
  FUN_00570730(this,&DAT_0079a7d0,"%d");
  pcVar3 = &DAT_0079a7d0;
  psVar2 = &DAT_0079a5d0;
  cVar1 = DAT_0079a7d0;
  while (cVar1 != '\0') {
    pcVar3 = pcVar3 + 1;
    *psVar2 = (short)cVar1;
    psVar2 = psVar2 + 1;
    cVar1 = *pcVar3;
  }
  *psVar2 = 0;
  (**(code **)(*unaff_ESI + 0x30))(param_1,&DAT_007a10a8,&DAT_0079a5d0,0xffffff00,0);
  DAT_007a10ac = DAT_007a10ac + DAT_00773474;
  return;
}

