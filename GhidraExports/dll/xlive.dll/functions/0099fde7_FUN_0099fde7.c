// FUN_0099fde7 at 0099fde7

void FUN_0099fde7(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)((uint)*(ushort *)(param_1 + 2) * 9 + *(int *)(param_1 + 4)) = param_2;
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = (uint)*(ushort *)(param_1 + 2) * 9;
  *(undefined4 *)(iVar2 + 1 + iVar1) = param_3;
  *(undefined4 *)(iVar2 + 5 + iVar1) = param_4;
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  return;
}

