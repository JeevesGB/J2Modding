// FUN_0094e0a3 at 0094e0a3

undefined4 __thiscall FUN_0094e0a3(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  
  FUN_00936e40(*(undefined4 *)(param_1 + 0x80));
  *(undefined4 *)(param_1 + 0x80) = 0;
  if (param_2 == (undefined2 *)0x0) {
    uVar1 = 0;
  }
  else {
    puVar2 = (undefined2 *)FUN_00936e15(4);
    *(undefined2 **)(param_1 + 0x80) = puVar2;
    if (puVar2 == (undefined2 *)0x0) {
      return 0x8007000e;
    }
    *puVar2 = *param_2;
    *(undefined2 *)(*(int *)(param_1 + 0x80) + 2) = 0;
    uVar1 = *param_2;
  }
  *(undefined4 *)(param_1 + 0x14) = 1;
  *(undefined2 *)(param_1 + 0x18) = uVar1;
  FUN_0094bf87();
  FUN_0094d9ae(1);
  return 0;
}

