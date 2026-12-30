// FUN_0063da30 at 0063da30

void __cdecl FUN_0063da30(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int *unaff_ESI;
  
  _vsprintf(&DAT_007d5660,param_1,&stack0x00000008);
  pcVar1 = &DAT_007d5660;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  (**(code **)(*unaff_ESI + 0x20))(&DAT_007d5660,pcVar2 + -0x7d5660);
  return;
}

