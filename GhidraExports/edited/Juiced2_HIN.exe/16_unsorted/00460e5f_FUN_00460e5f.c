// FUN_00460e5f at 00460e5f

void __fastcall FUN_00460e5f(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  char *_Str1;
  int unaff_ESI;
  int iVar2;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00570060(local_2c,param_2);
  FUN_00570370();
  iVar2 = 0;
  _Str1 = s_ALOGO_007737c7 + 1;
  do {
    iVar1 = __stricmp(_Str1,local_2c);
    if (iVar1 == 0) {
      if (((*(int *)(unaff_ESI + 0x1a68) != iVar2) || (param_3 != 0)) ||
         (*(int *)(unaff_ESI + 0x1a80) != 0)) {
        FUN_00460eeb(unaff_ESI);
        *(int *)(unaff_ESI + 0x1a68) = iVar2;
        FUN_00461aa6(*(int **)(unaff_ESI + 8));
        *(undefined4 *)(unaff_ESI + 0x1a80) = 0;
      }
      break;
    }
    _Str1 = _Str1 + 0x41;
    iVar2 = iVar2 + 1;
  } while ((int)_Str1 < 0x774ddf);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

