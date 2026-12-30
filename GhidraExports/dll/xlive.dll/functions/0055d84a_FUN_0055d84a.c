// FUN_0055d84a at 0055d84a

undefined4 FUN_0055d84a(uint param_1,wchar_t *param_2)

{
  uint uVar1;
  wchar_t *pwVar2;
  uint uVar3;
  
  uVar3 = 0x40000000;
  do {
    pwVar2 = param_2;
    uVar1 = param_1 / uVar3;
    param_1 = param_1 % uVar3;
    uVar3 = uVar3 >> 5;
    *pwVar2 = L"0123456789ABCDEFGHIJKLMNOPQRSTUV"[uVar1];
    param_2 = pwVar2 + 1;
  } while (uVar3 != 1);
  pwVar2[1] = L"0123456789ABCDEFGHIJKLMNOPQRSTUV"[param_1];
  pwVar2[2] = L'\0';
  return 7;
}

