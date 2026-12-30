// FUN_00401f83 at 00401f83

void __fastcall FUN_00401f83(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  char *unaff_EBX;
  int *unaff_EDI;
  char in_CF;
  
  *unaff_EBX = (*unaff_EBX - (char)param_1) - in_CF;
  *unaff_EDI = *unaff_EDI + param_1;
  puVar1 = (uint *)(unaff_EBX + -0x33333c3f);
  *puVar1 = *puVar1 >> 0xc | *puVar1 << 0x14;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

