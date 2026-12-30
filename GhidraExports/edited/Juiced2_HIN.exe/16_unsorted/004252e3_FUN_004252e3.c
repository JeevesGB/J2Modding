// FUN_004252e3 at 004252e3

void FUN_004252e3(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char local_108 [256];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = -(int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)(local_108 + iVar2)] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  __strupr(local_108);
  uVar3 = 0;
  do {
    iVar2 = __stricmp(local_108,*(char **)((int)&PTR_DAT_00775688 + uVar3));
    if (iVar2 == 0) goto LAB_00425358;
    uVar3 = uVar3 + 0x7c;
  } while (uVar3 < 0x1f0);
  FUN_004320d2();
LAB_00425358:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

