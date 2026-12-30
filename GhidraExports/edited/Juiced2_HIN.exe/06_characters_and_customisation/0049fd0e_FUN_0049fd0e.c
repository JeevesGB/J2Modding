// FUN_0049fd0e at 0049fd0e

void FUN_0049fd0e(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  int *extraout_EDX;
  char *_Str2;
  int local_5c;
  int local_58;
  uint local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x1c4);
  piVar1 = FUN_004bd9fa();
  local_54 = *(uint *)(iVar2 * 0x70 + *piVar1);
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar2 = *(int *)(local_54 + 0x114);
    if (iVar2 != 0) {
      FUN_0056f0c0();
    }
    FUN_0049dc20(iVar2);
    FUN_0049619b(*(int *)(param_1 + 0x20));
  }
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00408cd6();
  FUN_00639400(extraout_EDX,&local_5c,"textures",0,2,3);
  FUN_0044acb6();
  FUN_0040c332(&local_5c);
  if (local_54 != 0) {
    if (*(int *)(local_54 + 0x408) == 0) {
      _Str2 = *(char **)(local_54 + 0xc);
      iVar2 = __stricmp(&DAT_0071dd88,_Str2);
      if (iVar2 == 0) {
        FUN_00570730(_Str2,local_50,"Celeb_Cisse");
      }
      else {
        FUN_00570730(_Str2,local_50,"Celeb_%s");
      }
      FUN_00548270(local_50);
      uVar3 = extraout_ECX;
    }
    else {
      FUN_00548490(*(undefined4 *)(param_1 + 0x18),(int *)(local_54 + 0x40c));
      uVar3 = extraout_ECX_00;
    }
    FUN_00570730(uVar3,local_50,"Celeb_%s_logo");
    iVar2 = FUN_00548270(local_50);
    local_54 = (uint)(iVar2 == 0);
    FUN_0047f22c(*(int *)(param_1 + 0x1c) + 0x5c);
  }
  FUN_00408cd6();
  FUN_0044acb6();
  *(undefined4 *)(param_1 + 0x9c) = 0;
  FUN_0040c332(&local_58);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

