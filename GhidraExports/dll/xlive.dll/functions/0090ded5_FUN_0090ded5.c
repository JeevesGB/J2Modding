// FUN_0090ded5 at 0090ded5

void __thiscall FUN_0090ded5(int param_1,uint param_2)

{
  int iVar1;
  wchar_t *pwVar2;
  
  iVar1 = FUN_0093e6ab(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != 0) {
    pwVar2 = (wchar_t *)0x0;
    if ((char)param_2 == '\x03') {
      pwVar2 = L"Bronze";
    }
    else if (((param_2 & 0xff) == 6) || ((param_2 & 0xff) == 9)) {
      pwVar2 = L"Silver";
    }
    param_2 = 0;
    if ((pwVar2 != (wchar_t *)0x0) &&
       (iVar1 = FUN_00939b63(*(undefined4 *)(param_1 + 0x14),pwVar2,&param_2), iVar1 < 0)) {
      return;
    }
    FUN_00939b2b(*(undefined4 *)(param_1 + 0x14),param_2,param_2,0xffffffff,1,0);
  }
  return;
}

