// FUN_0093278c at 0093278c

undefined2 FUN_0093278c(int param_1,int param_2)

{
  undefined1 *puVar1;
  
  if ((int)(uint)*(ushort *)(param_1 + 0x170) <= param_2) {
    param_2 = *(ushort *)(param_1 + 0x170) - 1;
  }
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x130) + 2 + param_2 * 4);
  return CONCAT11(*puVar1,puVar1[1]);
}

