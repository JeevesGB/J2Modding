// FUN_0055407c at 0055407c

void __thiscall FUN_0055407c(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_c;
  
  if (param_4 != 0) {
    local_c = param_3 + 1;
    puVar3 = (undefined4 *)(param_2 * 0x34 + 0x20 + param_1);
    do {
      puVar3[-1] = *param_3;
      puVar2 = local_c;
      puVar4 = puVar3;
      for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      *(undefined2 *)puVar4 = *(undefined2 *)puVar2;
      FUN_00553ceb(param_2,*(undefined1 *)(param_1 + 0xa44));
      if (*(char *)(param_1 + 0xa44) == -1) {
        *(undefined1 *)(param_1 + 0xa44) = (undefined1)param_2;
      }
      param_4 = param_4 + -1;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 0xd;
      param_3 = param_3 + 0xd;
      local_c = local_c + 0xd;
    } while (param_4 != 0);
  }
  return;
}

