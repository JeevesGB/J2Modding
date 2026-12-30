// FUN_008c5817 at 008c5817

void __thiscall FUN_008c5817(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_110;
  int local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x40) = 1;
  iVar1 = FUN_00506d48(0);
  if (iVar1 < 0) goto LAB_008c59b4;
  local_10c = 0;
  FUN_0087610f(L"vmail",PTR_u_strings_voicemail_xus_00a69844,local_108,0x80);
  FUN_008760f4(local_108);
  FUN_0087610f(L"vmail",0,local_108,0x80);
  if ((*(byte *)(param_1 + 0x60) & 3) == 0) {
    iVar1 = FUN_0093c158(local_108,PTR_u_PhotoDisplay_xur_00a69854,param_1,&local_10c);
    if (-1 < iVar1) {
      FUN_0093e5b3(local_10c,&local_110);
      FUN_008c646c(*(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x78),
                   *(undefined2 *)(param_1 + 0x84));
      goto LAB_008c5967;
    }
  }
  else {
    iVar1 = FUN_0093c158(local_108,PTR_u_VoiceMail_xur_00a6984c,param_1,&local_10c);
    if (-1 < iVar1) {
      FUN_0093e5b3(local_10c,&local_110);
      FUN_008c60a1(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                   *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
                   *(undefined2 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),
                   *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
                   *(undefined2 *)(param_1 + 0x80),*(undefined2 *)(param_1 + 0x82),
                   *(undefined2 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88));
LAB_008c5967:
      local_110 = CONCAT31(local_110._1_3_,*(undefined1 *)(param_1 + 0x58));
      iVar1 = FUN_0093c3fa(*(undefined4 *)(param_1 + 0x18),local_10c,local_110);
      if (-1 < iVar1) {
        *param_3 = *(undefined4 *)(param_1 + 0x18);
        goto LAB_008c59b4;
      }
    }
  }
  if (local_10c != 0) {
    FUN_00945542(local_10c);
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(int *)(param_1 + 0x8c) = iVar1;
LAB_008c59b4:
  FUN_0045228a();
  return;
}

