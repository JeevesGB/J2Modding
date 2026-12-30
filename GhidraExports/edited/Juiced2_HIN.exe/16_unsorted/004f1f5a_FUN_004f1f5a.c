// FUN_004f1f5a at 004f1f5a

void FUN_004f1f5a(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int unaff_EDI;
  char local_88 [128];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar3 = *(char **)(*(int *)(unaff_EDI + 8) + 0xc);
  pcVar1 = pcVar3 + 1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  FUN_00570730(*(int *)(unaff_EDI + 8),&DAT_007d5f70,"%s");
  iVar4 = __stricmp("Djibril",&DAT_007d5f70);
  if ((iVar4 != 0) && (pcVar3 != pcVar1)) {
    FUN_00570730(extraout_ECX,local_88,"%s %s");
    iVar4 = 0;
    do {
      cVar2 = local_88[iVar4];
      (&DAT_007d5f70)[iVar4] = cVar2;
      iVar4 = iVar4 + 1;
    } while (cVar2 != '\0');
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

