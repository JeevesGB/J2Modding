// FUN_004251b3 at 004251b3

void FUN_004251b3(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_ESI;
  int iVar4;
  char local_108 [256];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar4 = -(int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)(local_108 + iVar4)] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  __strupr(local_108);
  iVar4 = 0;
  if (0 < *(int *)(unaff_ESI + 0x9204)) {
    puVar3 = (undefined4 *)(unaff_ESI + 0x9208);
    do {
      iVar2 = __stricmp((char *)*puVar3,local_108);
      if (iVar2 == 0) break;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 < *(int *)(unaff_ESI + 0x9204));
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

