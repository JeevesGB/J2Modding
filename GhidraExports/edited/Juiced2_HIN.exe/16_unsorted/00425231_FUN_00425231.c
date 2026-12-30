// FUN_00425231 at 00425231

void FUN_00425231(char *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int unaff_EDI;
  char local_110 [260];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)local_110;
  iVar3 = -(int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)(local_110 + iVar3)] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  __strupr(local_110);
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x44,0x10,0,0,piVar2);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    pcVar4 = local_110;
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(undefined4 *)(iVar3 + 0x3c) = 0;
    *(undefined4 *)(iVar3 + 0x40) = 1;
    iVar5 = iVar3 - (int)pcVar4;
    do {
      cVar1 = *pcVar4;
      pcVar4[iVar5] = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  piVar2 = (int *)(unaff_EDI + 0x9204);
  *(int *)(unaff_EDI + 0x9208 + *piVar2 * 4) = iVar3;
  *piVar2 = *piVar2 + 1;
  __security_check_cookie(local_c ^ (uint)local_110);
  return;
}

