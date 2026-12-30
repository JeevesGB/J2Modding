// FUN_0085fbd5 at 0085fbd5

int __thiscall FUN_0085fbd5(int param_1,wchar_t *param_2,size_t param_3,LPCWSTR param_4,int param_5)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  size_t sVar8;
  
  if ((((param_3 == 0) || (param_2 == (wchar_t *)0x0)) || (param_4 == (LPCWSTR)0x0)) ||
     (param_5 == 0)) {
    return 0;
  }
  pwVar3 = param_2 + (param_3 - 1);
  iVar2 = lstrcmpW(param_4,L"%A");
  if (iVar2 == 0) {
    swprintf_s(param_2,param_3,L"%s",
               *(undefined4 *)(*(int *)(param_1 + 0x20614) + 0x10 + *(int *)(param_5 + 0x18) * 4));
    pwVar3 = param_2;
    do {
      wVar1 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar1 != L'\0');
    pwVar7 = param_2 + ((int)pwVar3 - (int)(param_2 + 1) >> 1);
  }
  else {
    iVar2 = lstrcmpW(param_4,L"%x");
    pwVar7 = param_2;
    if (iVar2 == 0) {
      wVar1 = *(wchar_t *)**(undefined4 **)(param_1 + 0x20614);
      pwVar5 = (wchar_t *)**(undefined4 **)(param_1 + 0x20614);
      while ((wVar1 != L'\0' && (pwVar7 < pwVar3))) {
        sVar8 = (int)pwVar3 - (int)pwVar7 >> 1;
        if (wVar1 == L'y') {
          pwVar6 = pwVar5 + 4;
          swprintf_s(pwVar7,sVar8,L"%d",*(int *)(param_5 + 0x14) + 0x76c);
          pwVar5 = pwVar7;
          do {
            wVar1 = *pwVar5;
            pwVar5 = pwVar5 + 1;
          } while (wVar1 != L'\0');
          pwVar7 = pwVar7 + ((int)pwVar5 - (int)(pwVar7 + 1) >> 1);
        }
        else if (wVar1 == L'M') {
          pwVar6 = pwVar5 + 1;
          iVar2 = *(int *)(param_5 + 0x10) + 1;
          if (*pwVar6 == L'M') {
            pwVar6 = pwVar5 + 2;
LAB_0085fd09:
            sVar8 = sVar8 - 1;
            if (sVar8 != 0) {
              *pwVar7 = ((short)(iVar2 / 10) + (short)(iVar2 >> 0x1f) + 0x30) -
                        (short)((longlong)iVar2 * 0x66666667 >> 0x3f);
              pwVar7 = pwVar7 + 1;
            }
          }
          else if (9 < iVar2) goto LAB_0085fd09;
          if (sVar8 != 1) {
            *pwVar7 = (short)iVar2 + (short)(iVar2 / 10) * -10 + L'0';
            pwVar7 = pwVar7 + 1;
          }
        }
        else {
          if (wVar1 != L'd') {
            *pwVar7 = wVar1;
            pwVar7 = pwVar7 + 1;
            pwVar6 = pwVar5 + 1;
            goto LAB_0085fdbd;
          }
          pwVar6 = pwVar5 + 1;
          if (*pwVar6 == L'd') {
            pwVar6 = pwVar5 + 2;
LAB_0085fd70:
            sVar8 = sVar8 - 1;
            if (sVar8 != 0) {
              iVar2 = *(int *)(param_5 + 0xc);
              *pwVar7 = ((short)(iVar2 / 10) + (short)(iVar2 >> 0x1f) + 0x30) -
                        (short)((longlong)iVar2 * 0x66666667 >> 0x3f);
              pwVar7 = pwVar7 + 1;
            }
          }
          else if (9 < *(int *)(param_5 + 0xc)) goto LAB_0085fd70;
          if (sVar8 != 1) {
            *pwVar7 = (short)(*(int *)(param_5 + 0xc) % 10) + L'0';
            pwVar7 = pwVar7 + 1;
          }
        }
LAB_0085fdbd:
        wVar1 = *pwVar6;
        pwVar5 = pwVar6;
      }
    }
    else {
      iVar2 = lstrcmpW(param_4,L"%X");
      if (iVar2 == 0) {
        pwVar5 = *(wchar_t **)(*(int *)(param_1 + 0x20614) + 4);
        wVar1 = *pwVar5;
        while ((wVar1 != L'\0' && (pwVar7 < pwVar3))) {
          sVar8 = (int)pwVar3 - (int)pwVar7 >> 1;
          if (wVar1 == L'H') {
            pwVar6 = pwVar5 + 1;
            if (*pwVar6 == L'H') {
              pwVar6 = pwVar5 + 2;
LAB_0085fe2c:
              sVar8 = sVar8 - 1;
              if (sVar8 != 0) {
                iVar2 = *(int *)(param_5 + 8);
                *pwVar7 = ((short)(iVar2 / 10) + (short)(iVar2 >> 0x1f) + 0x30) -
                          (short)((longlong)iVar2 * 0x66666667 >> 0x3f);
                pwVar7 = pwVar7 + 1;
              }
            }
            else if (9 < *(int *)(param_5 + 8)) goto LAB_0085fe2c;
            if (sVar8 != 1) {
              iVar2 = *(int *)(param_5 + 8);
LAB_0085ff2c:
              *pwVar7 = (short)(iVar2 % 10) + L'0';
              pwVar7 = pwVar7 + 1;
            }
          }
          else if (wVar1 == L'h') {
            iVar2 = *(int *)(param_5 + 8) % 0xc;
            if (iVar2 == 0) {
              iVar2 = 0xc;
            }
            pwVar6 = pwVar5 + 1;
            if (*pwVar6 == L'h') {
              pwVar6 = pwVar5 + 2;
LAB_0085fe90:
              sVar8 = sVar8 - 1;
              if (sVar8 != 0) {
                *pwVar7 = ((short)(iVar2 / 10) + (short)(iVar2 >> 0x1f) + 0x30) -
                          (short)((longlong)iVar2 * 0x66666667 >> 0x3f);
                pwVar7 = pwVar7 + 1;
              }
            }
            else if (9 < iVar2) goto LAB_0085fe90;
            if (sVar8 != 1) {
              *pwVar7 = (short)iVar2 + (short)(iVar2 / 10) * -10 + L'0';
              pwVar7 = pwVar7 + 1;
            }
          }
          else {
            if (wVar1 == L'm') {
              pwVar6 = pwVar5 + 1;
              if (*pwVar6 == L'm') {
                pwVar6 = pwVar5 + 2;
LAB_0085fefb:
                sVar8 = sVar8 - 1;
                if (sVar8 != 0) {
                  iVar2 = *(int *)(param_5 + 4);
                  *pwVar7 = ((short)(iVar2 / 10) + (short)(iVar2 >> 0x1f) + 0x30) -
                            (short)((longlong)iVar2 * 0x66666667 >> 0x3f);
                  pwVar7 = pwVar7 + 1;
                }
              }
              else if (9 < *(int *)(param_5 + 4)) goto LAB_0085fefb;
              if (sVar8 == 1) goto LAB_0085ff98;
              iVar2 = *(int *)(param_5 + 4);
              goto LAB_0085ff2c;
            }
            if (wVar1 == L't') {
              pwVar6 = pwVar5 + 2;
              if (*(int *)(param_5 + 8) < 0xc) {
                uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x20614) + 8);
              }
              else {
                uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x20614) + 0xc);
              }
              swprintf_s(pwVar7,sVar8,L"%s",uVar4);
              pwVar5 = pwVar7;
              do {
                wVar1 = *pwVar5;
                pwVar5 = pwVar5 + 1;
              } while (wVar1 != L'\0');
              pwVar7 = pwVar7 + ((int)pwVar5 - (int)(pwVar7 + 1) >> 1);
            }
            else {
              *pwVar7 = wVar1;
              pwVar7 = pwVar7 + 1;
              pwVar6 = pwVar5 + 1;
            }
          }
LAB_0085ff98:
          wVar1 = *pwVar6;
          pwVar5 = pwVar6;
        }
      }
    }
  }
  *pwVar7 = L'\0';
  return (int)pwVar7 + (2 - (int)param_2) >> 1;
}

