// FUN_0055ac89 at 0055ac89

undefined4 __thiscall FUN_0055ac89(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_2 < *(uint *)(param_1 + 8)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
    }
    while (param_2 = param_2 + 1, param_2 < *(uint *)(param_1 + 8)) {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
      puVar1[-1] = *puVar1;
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

