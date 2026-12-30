// FUN_0099fdb8 at 0099fdb8

void FUN_0099fdb8(int param_1,undefined8 param_2)

{
  *(undefined1 *)((uint)*(ushort *)(param_1 + 2) * 9 + *(int *)(param_1 + 4)) = 5;
  *(undefined8 *)((uint)*(ushort *)(param_1 + 2) * 9 + 1 + *(int *)(param_1 + 4)) = param_2;
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  return;
}

