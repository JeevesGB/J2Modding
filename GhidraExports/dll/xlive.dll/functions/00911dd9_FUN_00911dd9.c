// FUN_00911dd9 at 00911dd9

int FUN_00911dd9(void)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  wchar_t *unaff_EDI;
  bool bVar5;
  
  iVar2 = _wcsicmp(unaff_EDI,L"disc");
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = _wcsicmp(unaff_EDI,L"circle");
  if (iVar2 == 0) {
    return 2;
  }
  iVar2 = _wcsicmp(unaff_EDI,L"square");
  if (iVar2 == 0) {
    return 3;
  }
  pwVar4 = L"A";
  pwVar3 = unaff_EDI;
  do {
    wVar1 = *pwVar3;
    bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
    if (wVar1 != *pwVar4) {
LAB_00911e45:
      iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_00911e4a;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar3[1];
    bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
    if (wVar1 != pwVar4[1]) goto LAB_00911e45;
    pwVar3 = pwVar3 + 2;
    pwVar4 = pwVar4 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_00911e4a:
  if (iVar2 == 0) {
    return 4;
  }
  pwVar4 = L"a";
  pwVar3 = unaff_EDI;
  do {
    wVar1 = *pwVar3;
    bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
    if (wVar1 != *pwVar4) {
LAB_00911e7d:
      iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_00911e82;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar3[1];
    bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
    if (wVar1 != pwVar4[1]) goto LAB_00911e7d;
    pwVar3 = pwVar3 + 2;
    pwVar4 = pwVar4 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_00911e82:
  if (iVar2 == 0) {
    iVar2 = 5;
  }
  else {
    pwVar4 = L"I";
    pwVar3 = unaff_EDI;
    do {
      wVar1 = *pwVar3;
      bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
      if (wVar1 != *pwVar4) {
LAB_00911eb5:
        iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_00911eba;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar3[1];
      bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
      if (wVar1 != pwVar4[1]) goto LAB_00911eb5;
      pwVar3 = pwVar3 + 2;
      pwVar4 = pwVar4 + 2;
    } while (wVar1 != L'\0');
    iVar2 = 0;
LAB_00911eba:
    if (iVar2 == 0) {
      iVar2 = 6;
    }
    else {
      pwVar4 = L"i";
      pwVar3 = unaff_EDI;
      do {
        wVar1 = *pwVar3;
        bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
        if (wVar1 != *pwVar4) {
LAB_00911eed:
          iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_00911ef2;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar3[1];
        bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
        if (wVar1 != pwVar4[1]) goto LAB_00911eed;
        pwVar3 = pwVar3 + 2;
        pwVar4 = pwVar4 + 2;
      } while (wVar1 != L'\0');
      iVar2 = 0;
LAB_00911ef2:
      if (iVar2 != 0) {
        pwVar3 = L"1";
        do {
          wVar1 = *unaff_EDI;
          bVar5 = (ushort)wVar1 < (ushort)*pwVar3;
          if (wVar1 != *pwVar3) {
LAB_00911f26:
            iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
            goto LAB_00911f2b;
          }
          if (wVar1 == L'\0') break;
          wVar1 = unaff_EDI[1];
          bVar5 = (ushort)wVar1 < (ushort)pwVar3[1];
          if (wVar1 != pwVar3[1]) goto LAB_00911f26;
          unaff_EDI = unaff_EDI + 2;
          pwVar3 = pwVar3 + 2;
        } while (wVar1 != L'\0');
        iVar2 = 0;
LAB_00911f2b:
        return (-(uint)(iVar2 != 0) & 0xfffffff8) + 8;
      }
      iVar2 = 7;
    }
  }
  return iVar2;
}

