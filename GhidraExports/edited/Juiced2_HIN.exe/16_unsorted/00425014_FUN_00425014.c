// FUN_00425014 at 00425014

void FUN_00425014(char *param_1)

{
  char cVar1;
  int iVar2;
  int *_Str1;
  int *unaff_ESI;
  int iVar3;
  char local_108 [256];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar3 = -(int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)(local_108 + iVar3)] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  __strupr(local_108);
  iVar3 = 0;
  if (0 < *unaff_ESI) {
    _Str1 = unaff_ESI + 9;
    do {
      iVar2 = __stricmp((char *)_Str1,local_108);
      if (iVar2 == 0) goto LAB_00425088;
      iVar3 = iVar3 + 1;
      _Str1 = _Str1 + 0x92;
    } while (iVar3 < *unaff_ESI);
  }
  FUN_004320d2();
LAB_00425088:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

