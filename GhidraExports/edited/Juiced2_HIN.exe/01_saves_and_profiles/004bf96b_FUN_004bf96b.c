// FUN_004bf96b at 004bf96b

void FUN_004bf96b(void)

{
  bool bVar1;
  int iVar2;
  int *unaff_EDI;
  int local_18;
  uint local_10;
  int local_c;
  int *local_8;
  
  local_8 = unaff_EDI + 5;
  local_18 = 0x10;
  do {
    iVar2 = *unaff_EDI;
    bVar1 = false;
    local_10 = 0;
    if ((unaff_EDI[1] - iVar2) / 0x8c == 0) {
LAB_004bf9dc:
      FUN_004bd7b5();
    }
    else {
      local_c = 0;
      do {
        iVar2 = __stricmp((char *)(iVar2 + local_c + 0x2c),(char *)local_8);
        if (iVar2 == 0) {
          bVar1 = true;
        }
        iVar2 = *unaff_EDI;
        local_10 = local_10 + 1;
        local_c = local_c + 0x8c;
      } while (local_10 < (uint)((unaff_EDI[1] - iVar2) / 0x8c));
      if (!bVar1) goto LAB_004bf9dc;
    }
    local_8 = local_8 + 0x15;
    local_18 = local_18 + -1;
    if (local_18 == 0) {
      return;
    }
  } while( true );
}

