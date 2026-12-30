// FUN_0063f640 at 0063f640

void FUN_0063f640(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_ESI;
  bool bVar3;
  
  if (*(int *)(unaff_ESI + 0xc) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + 0xc));
  }
  bVar3 = DAT_007a0b9c != 0;
  *(undefined4 *)(unaff_ESI + 0x10) = 0x20;
  *(undefined4 *)(unaff_ESI + 0x14) = 0;
  *(undefined4 *)(unaff_ESI + 0x18) = 0;
  *(undefined4 *)(unaff_ESI + 0x1c) = 1;
  if (bVar3) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar1 = FUN_0057c460();
  if (bVar3) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  uVar2 = FUN_0056e300(*(undefined4 *)(unaff_ESI + 0x10),0x10,0,0,puVar1);
  *(undefined4 *)(unaff_ESI + 0xc) = uVar2;
  return;
}

