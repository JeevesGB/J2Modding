// FUN_008ec628 at 008ec628

undefined4 FUN_008ec628(undefined4 *param_1)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  wchar_t *pwVar4;
  bool bVar5;
  
  if ((*(undefined4 **)(param_1[4] + 0xc) == param_1) && (param_1[2] == 0)) {
    pwVar2 = (wchar_t *)*param_1;
    pwVar4 = L"_value";
    do {
      wVar1 = *pwVar2;
      bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
      if (wVar1 != *pwVar4) {
LAB_008ec66b:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_008ec670;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar2[1];
      bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
      if (wVar1 != pwVar4[1]) goto LAB_008ec66b;
      pwVar2 = pwVar2 + 2;
      pwVar4 = pwVar4 + 2;
    } while (wVar1 != L'\0');
    iVar3 = 0;
LAB_008ec670:
    if (iVar3 == 0) {
      return 1;
    }
  }
  return 0;
}

