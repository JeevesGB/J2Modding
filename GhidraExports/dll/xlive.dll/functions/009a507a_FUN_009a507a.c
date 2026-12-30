// FUN_009a507a at 009a507a

int __thiscall FUN_009a507a(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  local_c = param_1;
  local_8 = param_1;
  if (uVar1 == 0) {
    local_8 = FUN_009a4f68((int *)(param_1 + 4),0x20);
    if (-1 < local_8) {
      *(undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4) = param_2;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      *(undefined4 *)(param_1 + 0xc) = 0x20;
    }
  }
  else if (*(uint *)(param_1 + 8) < uVar1) {
    *(undefined4 *)(*(int *)(param_1 + 4) + *(uint *)(param_1 + 8) * 4) = param_2;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    local_8 = 0;
  }
  else {
    local_8 = FUN_009a4f68(&local_c,uVar1 * 2);
    iVar2 = local_c;
    if (-1 < local_8) {
      local_8 = FUN_004ec4b4(*(undefined4 *)(param_1 + 4),local_c,*(undefined4 *)(param_1 + 8));
      if (local_8 < 0) {
        if (iVar2 != 0) {
          FUN_005431b5(iVar2);
        }
      }
      else {
        if (*(int *)(param_1 + 4) != 0) {
          FUN_005431b5(*(int *)(param_1 + 4));
          *(undefined4 *)(param_1 + 4) = 0;
        }
        *(int *)(param_1 + 4) = iVar2;
        *(uint *)(param_1 + 0xc) = uVar1 * 2;
        *(undefined4 *)(iVar2 + *(int *)(param_1 + 8) * 4) = param_2;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      }
    }
  }
  return local_8;
}

