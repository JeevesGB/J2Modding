// FUN_0094cce5 at 0094cce5

void __thiscall FUN_0094cce5(int param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  int iVar2;
  int local_10;
  int local_c;
  uint local_8;
  
  pwVar1 = param_2;
  local_8 = 0;
  local_10 = 0;
  local_c = 0;
  (**(code **)(*(int *)param_2 + 0x28))(param_2,&local_8);
  if (local_8 < 0x7fffffff) {
    local_8 = local_8 + 1;
    if (*(uint *)(param_1 + 0xc) < local_8) {
      iVar2 = FUN_00936e58(*(undefined4 *)(param_1 + 8),local_8 * 2);
      if (iVar2 == 0) {
        return;
      }
      *(uint *)(param_1 + 0xc) = local_8;
      *(int *)(param_1 + 8) = iVar2;
    }
    iVar2 = (**(code **)(*(int *)pwVar1 + 0x24))(pwVar1,&param_2);
    if ((-1 < iVar2) && (param_2 != (wchar_t *)0x0)) {
      wcscpy_s(*(wchar_t **)(param_1 + 8),*(rsize_t *)(param_1 + 0xc),param_2);
      SysFreeString(param_2);
    }
    (**(code **)(*(int *)pwVar1 + 0x30))(pwVar1,&local_c);
    if (local_c == 0) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffb;
    }
    else {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 4;
    }
    (**(code **)(*(int *)pwVar1 + 0x2c))(pwVar1,&local_10);
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
    *(int *)(param_1 + 0x10) = local_10 + -1;
  }
  return;
}

