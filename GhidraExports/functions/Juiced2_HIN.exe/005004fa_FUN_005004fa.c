// FUN_005004fa at 005004fa

undefined4 FUN_005004fa(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *extraout_ECX;
  undefined4 *puVar4;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  int iVar5;
  
  if (((*(int *)(DAT_007a08e8 + 0x434) != 0) && (*(int *)(DAT_007a08e8 + 0x48) != 0)) &&
     (iVar2 = FUN_00516b31(-1), *(int *)(iVar2 + 0x960) == 0)) {
    iVar5 = 0;
    iVar2 = FUN_004c5d4e();
    puVar4 = extraout_ECX;
    if (0 < iVar2) {
      do {
        iVar2 = FUN_004c5d62(puVar4);
        iVar3 = FUN_004c5e2a(extraout_ECX_00);
        if (((iVar2 != iVar3) && (*(int *)(*(int *)(DAT_007992bc + 0x38) + 0x14) == 0)) &&
           ((cVar1 = *(char *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8),
            iVar3 = FUN_004c8263(iVar2), iVar3 == cVar1 && (iVar2 = FUN_004c83fd(iVar2), iVar2 == 0)
            ))) {
          return 1;
        }
        iVar5 = iVar5 + 1;
        iVar2 = FUN_004c5d4e();
        puVar4 = extraout_ECX_01;
      } while (iVar5 < iVar2);
    }
  }
  return 0;
}

