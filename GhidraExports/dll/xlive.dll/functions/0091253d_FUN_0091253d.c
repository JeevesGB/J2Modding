// FUN_0091253d at 0091253d

undefined4 FUN_0091253d(wchar_t *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = _wcsicmp(param_1,(wchar_t *)(&PTR_u_body_00452ad8)[uVar3 * 2]);
    if (iVar1 == 0) {
      uVar2 = (*(code *)(&PTR_FUN_00452adc)[uVar3 * 2])();
      return uVar2;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x23);
  iVar1 = FUN_00936e15(100);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_009111a2();
  }
  return uVar2;
}

