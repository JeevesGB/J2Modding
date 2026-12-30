// FUN_004d8875 at 004d8875

int __thiscall
FUN_004d8875(int param_1,undefined4 param_2,int param_3,wchar_t *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  wchar_t *pwVar2;
  
  *(int *)(param_1 + 0x18) = param_3;
  iVar1 = FUN_009751a6(param_5,&param_3);
  if (-1 < iVar1) {
    iVar1 = FUN_004d827a(param_2,L"POST");
    if ((-1 < iVar1) && (iVar1 = FUN_004d8203(0), -1 < iVar1)) {
      pwVar2 = param_4;
      if (param_4 == (wchar_t *)0x0) {
        pwVar2 = L"Content-Type: application/xml";
      }
      iVar1 = FUN_004d878e(pwVar2,param_3,param_6,param_7);
    }
    if (param_3 != 0) {
      FUN_005431b5(param_3);
      param_3 = 0;
    }
  }
  FUN_004d80b9();
  return iVar1;
}

