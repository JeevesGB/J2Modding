// FUN_0087e81a at 0087e81a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_0087e81a(void)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  int extraout_ECX;
  int unaff_EBP;
  int iVar5;
  
  FUN_005d811c();
  pcVar3 = *(char **)(unaff_EBP + 8);
  *(char **)(unaff_EBP + -0x14) = pcVar3;
  *(undefined1 *)(unaff_EBP + -0xd) = 0;
  sVar1 = _strlen(pcVar3);
  *(size_t *)(unaff_EBP + -0x1c) = sVar1;
  *(int *)(unaff_EBP + -0x18) = extraout_ECX + 0x20c;
  FUN_0087e4ce();
  if (*(char *)(extraout_ECX + 6) != '\0') {
    pcVar2 = (char *)FUN_005d89e0(pcVar3,&DAT_00ca15ec);
    if (pcVar2 != (char *)0x0) {
      _strncpy((char *)(extraout_ECX + 8),pcVar2,0x200);
      *pcVar2 = '\0';
    }
  }
  iVar5 = 0;
  if (0 < *(int *)(unaff_EBP + -0x1c)) {
    do {
      if ((*(char *)(extraout_ECX + 5) != '\0') && (pcVar3[iVar5] == '\"')) {
        *(bool *)(unaff_EBP + -0xd) = *(char *)(unaff_EBP + -0xd) == '\0';
      }
      if ((pcVar3[iVar5] == *(char *)(extraout_ECX + 4)) && (*(char *)(unaff_EBP + -0xd) == '\0')) {
        sVar1 = (iVar5 - *(int *)(unaff_EBP + -0x14)) + *(int *)(unaff_EBP + 8);
        if (0 < (int)sVar1) {
          _memset((void *)(unaff_EBP + -0x102c),0,0x1000);
          pcVar3 = *(char **)(unaff_EBP + -0x14);
          if (((*(char *)(extraout_ECX + 5) != '\0') && (*pcVar3 == '\"')) &&
             (pcVar3[sVar1 - 1] == '\"')) {
            sVar1 = sVar1 - 2;
            pcVar3 = pcVar3 + 1;
          }
          FID_conflict__memcpy((void *)(unaff_EBP + -0x102c),pcVar3,sVar1);
          uVar4 = FUN_0087e257(unaff_EBP + -0x102c,*(undefined1 *)(extraout_ECX + 7));
          *(undefined4 *)(unaff_EBP + -4) = 0;
          FUN_0087e7da(uVar4);
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          FUN_0087e295();
        }
        pcVar3 = *(char **)(unaff_EBP + 8);
        *(int *)(unaff_EBP + -0x14) = iVar5 + 1 + *(int *)(unaff_EBP + 8);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(unaff_EBP + -0x1c));
  }
  pcVar3 = pcVar3 + (iVar5 - *(int *)(unaff_EBP + -0x14));
  if (0 < (int)pcVar3) {
    _memset((void *)(unaff_EBP + -0x102c),0,0x1000);
    pcVar2 = *(char **)(unaff_EBP + -0x14);
    if (((*(char *)(extraout_ECX + 5) != '\0') && (*pcVar2 == '\"')) &&
       ((pcVar3 + -1)[(int)pcVar2] == '\"')) {
      pcVar3 = pcVar3 + -2;
      pcVar2 = pcVar2 + 1;
    }
    FID_conflict__memcpy((void *)(unaff_EBP + -0x102c),pcVar2,(size_t)pcVar3);
    uVar4 = FUN_0087e257(unaff_EBP + -0x102c,*(undefined1 *)(extraout_ECX + 7));
    *(undefined4 *)(unaff_EBP + -4) = 1;
    FUN_0087e7da(uVar4);
    FUN_0087e295();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

