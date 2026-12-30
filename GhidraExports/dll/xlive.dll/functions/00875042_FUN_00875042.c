// FUN_00875042 at 00875042

void FUN_00875042(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = param_2;
  iVar1 = param_1;
  (**(code **)(**(int **)(param_1 + 8) + 0x138))
            (*(int **)(param_1 + 8),-(uint)(param_2 != (undefined4 *)0x0) & (uint)&param_1);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = FUN_0087460a(iVar1,param_1);
    *puVar2 = uVar3;
  }
  return;
}

