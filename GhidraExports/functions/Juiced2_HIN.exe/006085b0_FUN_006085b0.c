// FUN_006085b0 at 006085b0

void FUN_006085b0(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EDI;
  bool bVar3;
  int local_c [2];
  
  bVar3 = DAT_007a0b9c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar1 = FUN_0057c460();
  if (bVar3) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  iVar2 = FUN_0056e300(0x38,0x10,0,0,puVar1);
  if (((iVar2 != 0) &&
      (local_c[0] = FUN_006088c0((undefined4 *)(unaff_EDI + 0x1c),param_1), local_c[0] != 0)) &&
     (*(int *)(local_c[0] + 8) != 0)) {
    FUN_005357a0(local_c);
  }
  *(int *)(unaff_EDI + 0x18) = *(int *)(unaff_EDI + 0xc) - *(int *)(unaff_EDI + 8) >> 2;
  return;
}

