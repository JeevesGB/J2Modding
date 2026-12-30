// FUN_0088a86d at 0088a86d

undefined4 __thiscall FUN_0088a86d(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  
  if (*param_2 == 0) {
    iVar1 = FUN_0088a81b(*(undefined4 *)(param_1 + 4));
    if (iVar1 != 0) {
      param_2 = (int *)0x0;
      FUN_00938ce7(*(undefined4 *)(param_1 + 4),&param_2);
      if (param_2 != (int *)0x0) {
        uVar2 = FUN_00938829(*(undefined4 *)(param_1 + 4));
        iVar1 = FUN_0095333c(param_2,uVar2);
        *param_3 = 1;
        if (iVar1 == 0) {
          pwVar6 = (wchar_t *)0x0;
          pwVar5 = (wchar_t *)0x0;
          pwVar4 = L"EndPress";
          pwVar3 = L"Press";
        }
        else {
          pwVar6 = L"EndPress";
          pwVar5 = L"Press";
          pwVar4 = L"EndPressRead";
          pwVar3 = L"PressRead";
        }
        FUN_0093aff3(*(undefined4 *)(param_1 + 4),pwVar3,pwVar4,pwVar5,pwVar6);
      }
    }
  }
  return 0;
}

