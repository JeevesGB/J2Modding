// FUN_004d7109 at 004d7109

uint FUN_004d7109(BSTR param_1)

{
  wchar_t wVar1;
  uint uVar2;
  BSTR pOVar3;
  int iVar4;
  wchar_t *pwVar5;
  bool bVar6;
  
  uVar2 = FUN_004d7bab(param_1,L"xws:MediaType",&param_1);
  if (-1 < (int)uVar2) {
    pwVar5 = L"InGameContent";
    pOVar3 = param_1;
    do {
      wVar1 = *pOVar3;
      bVar6 = (ushort)wVar1 < (ushort)*pwVar5;
      if (wVar1 != *pwVar5) {
LAB_004d7154:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004d7159;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pOVar3[1];
      bVar6 = (ushort)wVar1 < (ushort)pwVar5[1];
      if (wVar1 != pwVar5[1]) goto LAB_004d7154;
      pOVar3 = pOVar3 + 2;
      pwVar5 = pwVar5 + 2;
    } while (wVar1 != L'\0');
    iVar4 = 0;
LAB_004d7159:
    uVar2 = (uint)(iVar4 != 0);
    SysFreeString(param_1);
  }
  return uVar2;
}

