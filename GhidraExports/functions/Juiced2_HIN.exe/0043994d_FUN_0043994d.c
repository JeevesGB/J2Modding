// FUN_0043994d at 0043994d

undefined4 FUN_0043994d(void)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  char local_6;
  char local_5;
  
  local_5 = 'A';
  iVar2 = DAT_007a08e8;
  do {
    iVar1 = (**(code **)(**(int **)(iVar2 + 0x18) + 0x54))(&local_5);
    iVar2 = DAT_007a08e8;
    if ((iVar1 != 0) && (iVar1 = FUN_005945a0(&local_5), iVar1 == 0)) {
      iVar2 = _toupper((int)local_5);
      *(char *)(*(int *)(unaff_EDI + 0x14) + 0xc + unaff_EDI) = (char)iVar2;
      return 1;
    }
    local_5 = local_5 + '\x01';
  } while (local_5 < '[');
  iVar2 = (**(code **)(**(int **)(iVar2 + 0x18) + 0x54))(&local_6);
  if ((iVar2 != 0) && (iVar2 = FUN_005945a0(&local_6), iVar2 == 0)) {
    *(undefined1 *)(*(int *)(unaff_EDI + 0x14) + 0xc + unaff_EDI) = 0x20;
    return 1;
  }
  return 0;
}

