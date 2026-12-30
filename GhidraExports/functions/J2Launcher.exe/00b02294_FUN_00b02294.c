// FUN_00b02294 at 00b02294

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00b02294(void)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  int extraout_ECX;
  int iVar5;
  int unaff_EBP;
  int iVar6;
  
  FUN_00af7e44();
  pcVar3 = *(char **)(unaff_EBP + 8);
  *(char **)(unaff_EBP + -0x14) = pcVar3;
  *(undefined1 *)(unaff_EBP + -0xd) = 0;
  sVar1 = _strlen(pcVar3);
  *(size_t *)(unaff_EBP + -0x1c) = sVar1;
  *(int *)(unaff_EBP + -0x18) = extraout_ECX + 0x20c;
  FUN_00b01f48();
  if (*(char *)(extraout_ECX + 6) != '\0') {
    pcVar2 = (char *)FUN_00af6804(pcVar3,&PTR_DAT_0041db50);
    if (pcVar2 != (char *)0x0) {
      _strncpy((char *)(extraout_ECX + 8),pcVar2,0x200);
      *pcVar2 = '\0';
    }
  }
  iVar6 = 0;
  if (0 < *(int *)(unaff_EBP + -0x1c)) {
    do {
      if ((*(char *)(extraout_ECX + 5) != '\0') && (pcVar3[iVar6] == '\"')) {
        *(bool *)(unaff_EBP + -0xd) = *(char *)(unaff_EBP + -0xd) == '\0';
      }
      if ((pcVar3[iVar6] == *(char *)(extraout_ECX + 4)) && (*(char *)(unaff_EBP + -0xd) == '\0')) {
        iVar5 = (iVar6 - *(int *)(unaff_EBP + -0x14)) + *(int *)(unaff_EBP + 8);
        if (0 < iVar5) {
          _memset((void *)(unaff_EBP + -0x102c),0,0x1000);
          pcVar3 = *(char **)(unaff_EBP + -0x14);
          if (((*(char *)(extraout_ECX + 5) != '\0') && (*pcVar3 == '\"')) &&
             (pcVar3[iVar5 + -1] == '\"')) {
            iVar5 = iVar5 + -2;
            pcVar3 = pcVar3 + 1;
          }
          FUN_00af6c64(unaff_EBP + -0x102c,pcVar3,iVar5);
          uVar4 = FUN_00b01ce4(unaff_EBP + -0x102c,*(undefined1 *)(extraout_ECX + 7));
          *(undefined4 *)(unaff_EBP + -4) = 0;
          FUN_00b02254(uVar4);
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          FUN_00b01d22();
        }
        pcVar3 = *(char **)(unaff_EBP + 8);
        *(int *)(unaff_EBP + -0x14) = iVar6 + 1 + *(int *)(unaff_EBP + 8);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(unaff_EBP + -0x1c));
  }
  pcVar3 = pcVar3 + (iVar6 - *(int *)(unaff_EBP + -0x14));
  if (0 < (int)pcVar3) {
    _memset((void *)(unaff_EBP + -0x102c),0,0x1000);
    pcVar2 = *(char **)(unaff_EBP + -0x14);
    if (((*(char *)(extraout_ECX + 5) != '\0') && (*pcVar2 == '\"')) &&
       ((pcVar3 + -1)[(int)pcVar2] == '\"')) {
      pcVar3 = pcVar3 + -2;
      pcVar2 = pcVar2 + 1;
    }
    FUN_00af6c64(unaff_EBP + -0x102c,pcVar2,pcVar3);
    uVar4 = FUN_00b01ce4(unaff_EBP + -0x102c,*(undefined1 *)(extraout_ECX + 7));
    *(undefined4 *)(unaff_EBP + -4) = 1;
    FUN_00b02254(uVar4);
    FUN_00b01d22();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

