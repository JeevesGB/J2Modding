// FUN_00913513 at 00913513

int __thiscall FUN_00913513(uint *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  wchar_t *pwVar3;
  int iVar4;
  uint uVar5;
  uint *local_c;
  uint *local_8;
  
  uVar5 = 0;
  local_c = param_1;
  local_8 = param_1;
  if ((((param_1[0x19] == 0) && (param_1[0x1a] == 0)) && (param_1[0x1b] == 0)) &&
     (param_1[0x1c] == 0)) goto LAB_00913687;
  iVar2 = FUN_00936e15(0x58);
  if (iVar2 == 0) {
    local_8 = (uint *)0x0;
  }
  else {
    local_8 = (uint *)FUN_00910b4a();
  }
  if (local_8 == (uint *)0x0) {
    return -0x7ff8fff2;
  }
  if ((param_1[0x19] != 0) || (param_1[0x1a] != 0)) {
    uVar1 = param_1[0x1a];
    if (uVar1 == 0) {
LAB_009135e9:
      iVar2 = *(int *)(param_3 + 0x3c);
    }
    else {
      iVar2 = _wtoi((wchar_t *)(**(int **)(uVar1 + 0xc) + *(int *)(uVar1 + 0x10) * 2));
      if (iVar2 != 0) {
        uVar5 = 0x20;
      }
      pwVar3 = wcschr((wchar_t *)
                      (**(int **)(param_1[0x1a] + 0xc) + *(int *)(param_1[0x1a] + 0x10) * 2),L'%');
      if (pwVar3 != (wchar_t *)0x0) {
        local_c = *(uint **)(param_3 + 0x3c);
        iVar2 = FUN_0055efc2();
      }
      if (iVar2 == 0) goto LAB_009135e9;
    }
    uVar1 = param_1[0x19];
    if (uVar1 == 0) {
      iVar4 = *(int *)(param_3 + 0x40);
    }
    else {
      iVar4 = **(int **)(uVar1 + 0xc) + *(int *)(uVar1 + 0x10) * 2;
      uVar5 = uVar5 | 0x40;
    }
    iVar2 = FUN_00912341(iVar4,iVar2,*(uint *)(param_3 + 0x38) & 0x1c | uVar5);
    if (iVar2 < 0) {
      FUN_00912584(1);
      return iVar2;
    }
  }
  if ((param_1[0x1b] != 0) && (iVar2 = FUN_009108ba(&local_c), iVar2 != 0)) {
    *local_8 = *local_8 | 0x100;
    local_8[3] = (uint)local_c;
  }
  if ((param_1[0x1c] != 0) && (iVar2 = FUN_009108fc(&local_c), iVar2 != 0)) {
    *local_8 = *local_8 | 0x400;
    local_8[6] = (uint)local_c;
  }
  FUN_009125a4(local_8);
LAB_00913687:
  iVar2 = FUN_009132f3(param_2,param_3);
  return iVar2;
}

