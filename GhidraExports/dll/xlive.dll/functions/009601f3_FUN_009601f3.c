// FUN_009601f3 at 009601f3

undefined4 __thiscall FUN_009601f3(int param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  FUN_00936e40(*(undefined4 *)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x68) = 0;
  if (param_2 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)FUN_00936e15(4);
    *(undefined2 **)(param_1 + 0x68) = puVar1;
    if (puVar1 == (undefined2 *)0x0) {
      return 0x8007000e;
    }
    *puVar1 = *param_2;
    *(undefined2 *)(*(int *)(param_1 + 0x68) + 2) = 0;
  }
  uVar2 = FUN_0095dbe7();
  return uVar2;
}

