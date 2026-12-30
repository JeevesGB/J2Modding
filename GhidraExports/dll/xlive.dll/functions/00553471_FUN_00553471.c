// FUN_00553471 at 00553471

void __thiscall FUN_00553471(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *local_8;
  
  if (param_4 != 0) {
    local_8 = param_3 + 2;
    puVar1 = (undefined4 *)((param_2 + 1) * 0x20 + param_1);
    do {
      puVar1[-2] = *param_3;
      puVar1[-1] = param_3[1];
      *puVar1 = *local_8;
      puVar1[1] = local_8[1];
      puVar1[2] = local_8[2];
      puVar1[3] = local_8[3];
      *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(local_8 + 4);
      FUN_00553105(param_2,*(undefined1 *)(param_1 + 0x658));
      if (*(char *)(param_1 + 0x658) == -1) {
        *(undefined1 *)(param_1 + 0x658) = (undefined1)param_2;
      }
      param_4 = param_4 + -1;
      param_2 = param_2 + 1;
      param_3 = param_3 + 8;
      local_8 = local_8 + 8;
      puVar1 = puVar1 + 8;
    } while (param_4 != 0);
  }
  return;
}

