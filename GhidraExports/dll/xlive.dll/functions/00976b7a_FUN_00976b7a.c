// FUN_00976b7a at 00976b7a

undefined4 FUN_00976b7a(int param_1,int param_2,wchar_t *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  *param_4 = 0;
  if ((param_1 == 0) || (param_3 == (wchar_t *)0x0)) {
    local_c = 0x80070057;
  }
  else {
    puVar3 = *(undefined4 **)(param_1 + 0xc);
    if (puVar3 != (undefined4 *)0x0) {
      do {
        iVar1 = _wcsicmp((wchar_t *)*puVar3,param_3);
        if (iVar1 == 0) {
          uVar2 = *(int *)(param_1 + 4) * param_2 + local_8;
          if (uVar2 < *(uint *)(param_1 + 8)) {
            *param_4 = uVar2 * 0xc + *(int *)(param_1 + 0x10);
          }
          break;
        }
        puVar3 = (undefined4 *)puVar3[2];
        local_8 = local_8 + 1;
      } while (puVar3 != (undefined4 *)0x0);
      if (*param_4 != 0) {
        return 0;
      }
    }
    local_c = 0x80070491;
  }
  return local_c;
}

