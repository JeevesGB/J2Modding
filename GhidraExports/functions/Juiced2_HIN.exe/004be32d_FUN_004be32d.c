// FUN_004be32d at 004be32d

void FUN_004be32d(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  int local_14;
  uint local_c;
  int *local_8;
  
  local_8 = unaff_EDI + 5;
  local_14 = 0x12;
  do {
    iVar2 = *unaff_EDI;
    bVar1 = false;
    local_c = 0;
    if ((unaff_EDI[1] - iVar2) / 0x70 == 0) {
LAB_004be397:
      FUN_004bd7b5();
    }
    else {
      iVar3 = 0;
      do {
        iVar2 = __stricmp((char *)(iVar3 + iVar2 + 0x30),(char *)local_8);
        if (iVar2 == 0) {
          bVar1 = true;
        }
        iVar2 = *unaff_EDI;
        local_c = local_c + 1;
        iVar3 = iVar3 + 0x70;
      } while (local_c < (uint)((unaff_EDI[1] - iVar2) / 0x70));
      if (!bVar1) goto LAB_004be397;
    }
    local_8 = local_8 + 0x15;
    local_14 = local_14 + -1;
    if (local_14 == 0) {
      return;
    }
  } while( true );
}

