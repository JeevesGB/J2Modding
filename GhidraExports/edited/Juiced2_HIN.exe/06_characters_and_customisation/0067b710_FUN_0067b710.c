// FUN_0067b710 at 0067b710

void FUN_0067b710(int param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_4;
  
  local_4 = 0;
  if (0 < (int)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) & 0xfffffffcU)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + local_4 * 4);
      iVar2 = 0;
      if (0 < *(int *)(iVar1 + 0x1c)) {
        do {
          FUN_00691ac0(param_2,param_2);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(iVar1 + 0x1c));
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2);
  }
  return;
}

