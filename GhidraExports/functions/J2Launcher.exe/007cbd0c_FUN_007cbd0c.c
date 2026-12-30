// FUN_007cbd0c at 007cbd0c

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * __fastcall FUN_007cbd0c(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_9c;
  uint local_98;
  int local_94;
  int local_8c;
  undefined1 local_7c [116];
  uint local_8;
  
  local_8 = DAT_00ae97c4 ^ (uint)local_7c;
  FUN_007cbcdc();
  param_1[2] = &IMAGE_RESOURCE_DIRECTORY_00444000;
  param_1[1] = &IMAGE_RESOURCE_DIRECTORY_00444000;
  *param_1 = 0x3c;
  *(undefined1 *)(param_1 + 3) = 0;
  _memset(&local_9c,0,0x94);
  local_9c = 0x94;
  (*DAT_00cc74be)(&local_9c);
  if (local_8c == 2) {
    if (local_98 < 5) goto LAB_007cbd88;
  }
  else if ((local_8c != 1) || ((local_98 < 5 && ((local_98 != 4 || (local_94 == 0))))))
  goto LAB_007cbd88;
  *(undefined1 *)(param_1 + 3) = 1;
LAB_007cbd88:
  param_1[4] = 0x710;
  param_1[5] = &DAT_00c8f414;
  iVar1 = FUN_0078ffef();
  if (iVar1 < 0) {
    DAT_00a2fe35 = 1;
  }
  return param_1;
}

