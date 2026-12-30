// FUN_0089a128 at 0089a128

void __thiscall FUN_0089a128(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  wchar_t *pwVar3;
  int *piVar4;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  param_1[7] = param_2;
  param_1[8] = 1;
  param_1[0x10] = 1;
  iVar2 = FUN_00506d48(0);
  if (iVar2 < 0) goto LAB_0089a3fc;
  local_10c = 0;
  FUN_0087610f(&DAT_00449af4,PTR_u_strings_hud_xus_00a69578,local_108,0x80);
  FUN_008760f4(local_108);
  FUN_0087610f(&DAT_00449af4,0,local_108,0x80);
  FUN_00899cf3();
  iVar1 = param_1[0x17];
  pwVar3 = (wchar_t *)PTR_u_NetworkStatus_xur_00a695a8;
  piVar4 = param_1;
  if ((iVar1 == 5) || (pwVar3 = (wchar_t *)PTR_u_OptionsGuideKeyRemap_xur_00a695b0, iVar1 == 6))
  goto LAB_0089a331;
  if (param_1[0x1a] == 6) {
    iVar2 = FUN_0089de09(&local_118);
    if (-1 < iVar2) {
      if (local_118 == 0) {
        iVar2 = FUN_0053bd7b();
        if (iVar2 == 0) {
          iVar2 = FUN_009c8b29(local_108,PTR_u_MainMenuSignedOut_xur_00a69590,&local_10c,&local_110)
          ;
          if (iVar2 < 0) goto LAB_0089a3da;
          if (local_110 != 0) goto LAB_0089a33f;
          pwVar3 = (wchar_t *)PTR_u_MainMenuSignedOut_xur_00a69590;
          piVar4 = (int *)0x0;
        }
        else {
          local_114 = 1;
          pwVar3 = (wchar_t *)PTR_u_Status_xur_00a695c8;
          piVar4 = &local_114;
        }
      }
      else {
        iVar2 = FUN_009c8b29(local_108,PTR_u_OOBE_xur_00a695a4,&local_10c,&local_110);
        if (iVar2 < 0) goto LAB_0089a3da;
        if (local_110 != 0) goto LAB_0089a33f;
        pwVar3 = (wchar_t *)PTR_u_OOBE_xur_00a695a4;
        piVar4 = (int *)0x0;
      }
LAB_0089a331:
      iVar2 = FUN_0093c158(local_108,pwVar3,piVar4,&local_10c);
      goto LAB_0089a33f;
    }
  }
  else {
    if (iVar1 == 0) {
      iVar2 = FUN_009c8b29(local_108,PTR_u_MainMenuSignedIn_xur_00a69588,&local_10c,&local_114);
      if (iVar2 < 0) goto LAB_0089a3da;
      if (local_114 == 0) {
        pwVar3 = (wchar_t *)PTR_u_MainMenuSignedIn_xur_00a69588;
        piVar4 = (int *)0x0;
        goto LAB_0089a331;
      }
    }
    else if (iVar1 == 4) {
      pwVar3 = L"OptionsVoice.xur";
      goto LAB_0089a331;
    }
LAB_0089a33f:
    if (-1 < iVar2) {
      if (param_1[0x165] == 0x10) {
        iVar2 = FUN_0093c158(local_108,PTR_u_Options_xur_00a69598,0,&local_110);
        if (-1 < iVar2) {
          iVar2 = FUN_0093c3fa(param_1[6],local_110,(char)param_1[0x16]);
          if (iVar2 < 0) {
            FUN_00945542(local_110);
          }
          else {
            FUN_0089f00a(local_110,local_10c);
          }
        }
        param_1[0x1e] = 0;
        param_1[0x165] = 0;
      }
      else {
        iVar2 = FUN_0093c3fa(param_1[6],local_10c,(char)param_1[0x16]);
      }
      if (-1 < iVar2) {
        *param_3 = param_1[6];
        goto LAB_0089a3fc;
      }
    }
  }
LAB_0089a3da:
  if (local_10c != 0) {
    FUN_00945542(local_10c);
  }
  param_1[0x1b] = 0;
  iVar2 = FUN_004d5115(iVar2);
  param_1[0x1c] = iVar2;
LAB_0089a3fc:
  FUN_0045228a();
  return;
}

