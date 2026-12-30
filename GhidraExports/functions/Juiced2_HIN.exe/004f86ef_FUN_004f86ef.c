// FUN_004f86ef at 004f86ef

void FUN_004f86ef(void)

{
  int iVar1;
  int unaff_EDI;
  char *pcVar2;
  
  iVar1 = DAT_007a0a9c;
  FUN_0040c480((undefined4 *)(DAT_007a0a9c + 0x18));
  FUN_0040c480((undefined4 *)(iVar1 + 0x28));
  *(undefined4 *)(iVar1 + 0x14) = 1;
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(&DAT_0076d828 + unaff_EDI * 0xc);
  if (*(int *)(iVar1 + 4) != unaff_EDI) {
    *(int *)(iVar1 + 4) = unaff_EDI;
    pcVar2 = (&PTR_DAT_0076d824)[unaff_EDI * 3];
    iVar1 = FUN_00408cd6();
    FUN_0054f9a0(iVar1,pcVar2);
  }
  return;
}

