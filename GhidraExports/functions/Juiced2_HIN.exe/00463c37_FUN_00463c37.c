// FUN_00463c37 at 00463c37

void FUN_00463c37(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *unaff_EDI;
  char *pcVar5;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar5 = "_STOCK";
  puVar2 = FUN_006b94b0(param_1,"_STOCK");
  if (puVar2 == (uint *)0x0) {
    FUN_00570730(pcVar5,local_48,"%s_STOCK");
  }
  else {
    iVar4 = (int)local_48 - (int)param_1;
    do {
      uVar1 = *param_1;
      *(char *)(iVar4 + (int)param_1) = (char)uVar1;
      param_1 = (uint *)((int)param_1 + 1);
    } while ((char)uVar1 != '\0');
  }
  iVar4 = *unaff_EDI;
  if (iVar4 != unaff_EDI[1]) {
    do {
      pcVar5 = FUN_00462b78();
      iVar3 = __stricmp(local_48,pcVar5);
      if (iVar3 == 0) goto LAB_00463cc0;
      iVar4 = iVar4 + 4;
    } while (iVar4 != unaff_EDI[1]);
  }
  FUN_004320d2();
LAB_00463cc0:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

