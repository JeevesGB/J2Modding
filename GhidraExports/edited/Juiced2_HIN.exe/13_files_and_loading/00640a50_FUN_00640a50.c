// FUN_00640a50 at 00640a50

uint __fastcall FUN_00640a50(int param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(param_1 + 0x18);
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return (uint)(pcVar2 + (0x38 - (param_1 + 0x19))) & 0xffffffe0;
}

