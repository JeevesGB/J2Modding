// FUN_0091963e at 0091963e

int FUN_0091963e(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  if ((*(byte *)(param_1 + 4) & 8) == 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x28);
    if ((puVar1 == (undefined4 *)0x0) ||
       (iVar2 = _wcsicmp((wchar_t *)(*(int *)*puVar1 + puVar1[1] * 2),L"table"), iVar2 != 0)) {
      if ((*(byte *)(param_1 + 4) & 1) == 0) {
        if (((*(int *)(param_1 + 0x2c) == 0) ||
            (local_8 = FUN_00912ea8(*(int *)(param_1 + 0x2c)), -1 < local_8)) &&
           (((*(byte *)(param_1 + 4) & 4) != 0 ||
            ((local_8 = FUN_00919388(param_1), -1 < local_8 &&
             (((*(byte *)(param_1 + 4) & 0x10) == 0 || (local_8 = FUN_00918ec3(), -1 < local_8))))))
           )) {
          iVar2 = *(int *)(param_1 + 0xc);
          while ((iVar2 != 0 && (local_8 = FUN_0091963e(iVar2), -1 < local_8))) {
            iVar2 = *(int *)(iVar2 + 0x14);
          }
          if (*(int *)(param_1 + 0x2c) != 0) {
            FUN_00912f84();
          }
        }
      }
      else {
        local_8 = FUN_00919405(param_1);
      }
    }
    else {
      local_8 = FUN_00919531(param_1);
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}

