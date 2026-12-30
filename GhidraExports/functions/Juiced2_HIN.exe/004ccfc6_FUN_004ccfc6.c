// FUN_004ccfc6 at 004ccfc6

void FUN_004ccfc6(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EDI;
  int local_8;
  
  FUN_0041514d(*(int *)(DAT_007a08e8 + 0x3a4));
  iVar3 = DAT_007a08e8;
  piVar2 = (int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x658);
  if (*piVar2 != 1) {
    *piVar2 = 1;
  }
  if (*(int *)(unaff_EDI + 0x28) != 0) {
    local_8 = *(int *)(*(int *)(*(int *)(iVar3 + 0x50) + 8) + 0xa0);
    FUN_0047eeff();
    FUN_0054c170(local_8);
    iVar3 = DAT_007a08e8;
  }
  if (*(int *)(unaff_EDI + 0x30) != 0) {
    FUN_00415134(*(void **)(iVar3 + 0x3a4),*(int *)(unaff_EDI + 0x30));
    FUN_0045aa85(1);
    iVar3 = DAT_007a08e8;
    *(undefined4 *)(unaff_EDI + 0xac) = 1;
  }
  iVar1 = *(int *)(unaff_EDI + 0x5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
    FUN_0041511b(*(void **)(iVar3 + 0x3a4),iVar1);
  }
  iVar3 = *(int *)(*(int *)(unaff_EDI + 0xc) + 0x124);
  local_8 = iVar3;
  if (iVar3 != 0) {
    FUN_0056f0c0();
    FUN_005b06e0(*(void **)(iVar3 + 0x24),0x461c4000);
  }
  FUN_0040c332(&local_8);
  return;
}

