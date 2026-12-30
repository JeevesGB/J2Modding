// FUN_004f1ed9 at 004f1ed9

void FUN_004f1ed9(void)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int unaff_EDI;
  char local_88 [128];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar5 = *(int *)(unaff_EDI + 8);
  pcVar4 = *(char **)(iVar5 + 0xc);
  pcVar1 = pcVar4 + 1;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  uVar3 = *(undefined4 *)(iVar5 + 8);
  FUN_00570730(iVar5,&DAT_007d5ff0,"%s");
  if (pcVar4 != pcVar1) {
    FUN_00570730(uVar3,local_88,"%s %s");
    iVar5 = 0;
    do {
      cVar2 = local_88[iVar5];
      (&DAT_007d5ff0)[iVar5] = cVar2;
      iVar5 = iVar5 + 1;
    } while (cVar2 != '\0');
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

