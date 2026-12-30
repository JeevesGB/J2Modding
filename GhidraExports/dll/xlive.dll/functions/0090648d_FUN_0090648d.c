// FUN_0090648d at 0090648d

void __thiscall FUN_0090648d(int param_1,int param_2)

{
  int iVar1;
  
  memset((void *)(param_1 + 0xac),0,0x60);
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  *(int *)(param_1 + 0x9c) = param_2;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(code **)(param_1 + 0x98) = FUN_00905e3d;
  param_2 = *(int *)(param_1 + 8) * 0x40 + param_2;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0xa1) = 0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  *(undefined1 *)(param_1 + 0xa3) = 0;
  *(ushort *)(param_1 + 0xa6) = (ushort)*(byte *)(param_2 + 0xa21);
  *(undefined2 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0x200;
  *(undefined4 *)(param_1 + 0xd8) = 0xffff;
  *(undefined4 *)(param_1 + 0xdc) = 0xffff;
  iVar1 = (uint)*(byte *)(param_2 + 0xa23) * 5;
  *(int *)(param_1 + 0xfc) = iVar1;
  *(int *)(param_1 + 0x100) = iVar1;
  return;
}

