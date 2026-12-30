// FUN_0055d75a at 0055d75a

undefined4 FUN_0055d75a(int param_1,undefined4 param_2,wchar_t *param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined4 unaff_EBX;
  wchar_t *pwVar2;
  uint uVar3;
  uint local_8;
  
  uVar3 = 0;
  local_8 = 0x10000000;
  do {
    do {
      pwVar2 = param_3;
      iVar1 = __aulldvrm(param_1,param_2,uVar3,local_8);
      *pwVar2 = L"0123456789ABCDEFGHIJKLMNOPQRSTUV"[iVar1];
      uVar3 = uVar3 >> 5 | local_8 << 0x1b;
      local_8 = local_8 >> 5;
      param_3 = pwVar2 + 1;
      param_1 = extraout_ECX;
      param_2 = unaff_EBX;
    } while (uVar3 != 1);
  } while (local_8 != 0);
  *param_3 = L"0123456789ABCDEFGHIJKLMNOPQRSTUV"[extraout_ECX];
  pwVar2[2] = L'\0';
  return 0xd;
}

