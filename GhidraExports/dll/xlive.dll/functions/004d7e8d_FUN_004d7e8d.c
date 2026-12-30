// FUN_004d7e8d at 004d7e8d

HRESULT FUN_004d7e8d(STRSAFE_PCNZWCH param_1,undefined4 *param_2)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  uint uVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  uint local_10;
  uint local_c;
  HRESULT local_8;
  
  *param_2 = 0;
  local_8 = StringCchLengthW(param_1,0x7fffffff,&local_10);
  if (-1 < local_8) {
    uVar3 = local_10 * 3;
    pwVar2 = (wchar_t *)
             FUN_00543191(-(uint)((int)((ulonglong)uVar3 * 2 >> 0x20) != 0) |
                          (uint)((ulonglong)uVar3 * 2));
    if (pwVar2 == (wchar_t *)0x0) {
      local_8 = -0x7ff8fff2;
    }
    else {
      local_c = 0;
      pwVar2[0] = L'\0';
      pwVar2[1] = L'\0';
      pwVar4 = pwVar2;
      do {
        if (local_10 <= local_c) break;
        wVar1 = param_1[local_c];
        if (wVar1 == L'\"') {
          pwVar5 = L"&quot;";
LAB_004d7f5a:
          local_8 = _StringCchCatA_12(pwVar2,uVar3,pwVar5);
          pwVar4 = pwVar4 + 6;
        }
        else if (wVar1 == L'&') {
          local_8 = _StringCchCatA_12(pwVar2,uVar3,L"&amp;");
          pwVar4 = pwVar4 + 5;
        }
        else {
          if (wVar1 == L'\'') {
            pwVar5 = L"&apos;";
            goto LAB_004d7f5a;
          }
          if (wVar1 == L'<') {
            pwVar5 = L"&lt;";
          }
          else {
            if (wVar1 != L'>') {
              *pwVar4 = wVar1;
              pwVar4 = pwVar4 + 1;
              goto LAB_004d7f67;
            }
            pwVar5 = L"&gt;";
          }
          local_8 = _StringCchCatA_12(pwVar2,uVar3,pwVar5);
          pwVar4 = pwVar4 + 4;
        }
LAB_004d7f67:
        local_c = local_c + 1;
      } while (-1 < local_8);
      if (local_8 < 0) {
        FUN_005431b5(pwVar2);
      }
      else {
        *param_2 = pwVar2;
      }
    }
  }
  return local_8;
}

