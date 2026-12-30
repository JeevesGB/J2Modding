// FUN_00716778 at 00716778

void __fastcall FUN_00716778(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  
  pcVar1 = (char *)(param_1 + -0x3ffbdbbc + (int)in_EAX * 4);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  uVar2 = *in_EAX;
  *(char *)(unaff_EBP + 0x7e8) = *(char *)(unaff_EBP + 0x7e8) + (char)unaff_EBX;
  *(char *)(unaff_EBX + 0x72) = *(char *)(unaff_EBX + 0x72) + (char)in_EAX + (char)uVar2;
  pcVar3 = (code *)swi(1);
  (*pcVar3)();
  return;
}

