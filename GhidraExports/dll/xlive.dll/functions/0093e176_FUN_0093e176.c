// FUN_0093e176 at 0093e176

undefined4 FUN_0093e176(wchar_t *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = _wcsicmp(param_1,L"true");
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = _wcsicmp(param_1,L"false");
    uVar2 = 0;
    if (iVar1 != 0) {
      return 0x80300003;
    }
  }
  FUN_0093cf08(param_2,uVar2);
  return 0;
}

