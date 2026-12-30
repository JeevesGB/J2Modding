// FUN_008ef0cc at 008ef0cc

undefined4 * __thiscall FUN_008ef0cc(int param_1,short param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x90);
      (puVar2 = (undefined4 *)0x0, puVar1 != (undefined4 *)(param_1 + 0x90) &&
      (puVar2 = puVar1, param_2 != *(short *)(puVar1 + 6))); puVar1 = (undefined4 *)*puVar1) {
  }
  return puVar2;
}

