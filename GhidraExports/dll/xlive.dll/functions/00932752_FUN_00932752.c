// FUN_00932752 at 00932752

undefined2 FUN_00932752(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = FUN_00932636(param_1,param_2);
  if ((int)(uint)*(ushort *)(param_1 + 0x170) <= iVar2) {
    iVar2 = *(ushort *)(param_1 + 0x170) - 1;
  }
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x130) + iVar2 * 4);
  return CONCAT11(*puVar1,puVar1[1]);
}

