// FUN_009178c3 at 009178c3

undefined4 __thiscall FUN_009178c3(int param_1,wchar_t *param_2)

{
  undefined4 uVar1;
  int iVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  undefined1 local_34 [8];
  int local_2c;
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  FUN_00938ce7(*(undefined4 *)(param_1 + 4),&local_8);
  if (local_8 == 0) {
    local_c = 0x80004005;
  }
  else {
    pwVar5 = param_2;
    uVar1 = FUN_0093eb98(*(undefined4 *)(param_1 + 4));
    FUN_009169f0(local_10,uVar1,pwVar5);
    local_c = FUN_009425b1(local_8,local_34);
    if (((local_2c == 0) && (*(int *)(param_1 + 0xc) != 0)) &&
       (*(int *)(*(int *)(param_1 + 0xc) + 0xc) != 0)) {
      do {
        do {
          do {
            iVar4 = FUN_00911433(&DAT_00452a94);
            if (iVar4 == 0) goto LAB_00917985;
            iVar2 = FUN_009167f9();
          } while (iVar2 == 0);
          pwVar5 = param_2;
          pwVar3 = (wchar_t *)FUN_009167f9();
          iVar2 = _wcsicmp(pwVar3,pwVar5);
          if (iVar2 == 0) goto LAB_00917985;
        } while (*param_2 != L'#');
        pwVar5 = param_2 + 1;
        pwVar3 = (wchar_t *)FUN_009167f9();
        iVar2 = _wcsicmp(pwVar3,pwVar5);
      } while (iVar2 != 0);
LAB_00917985:
      FUN_009174bc(iVar4,1);
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00916ce5();
    }
  }
  return local_c;
}

