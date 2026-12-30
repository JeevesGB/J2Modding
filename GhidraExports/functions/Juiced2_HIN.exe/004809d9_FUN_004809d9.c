// FUN_004809d9 at 004809d9

void __fastcall FUN_004809d9(int param_1)

{
  int *piVar1;
  int in_EAX;
  uint local_8;
  
  local_8 = (uint)*(ushort *)(param_1 + (uint)(*(uint *)(param_1 + 4) < *(uint *)(param_1 + 8)) * 2)
  ;
  FUN_0063f7c0((ushort *)&local_8);
  local_8 = (uint)*(ushort *)
                   (param_1 + 0xc +
                   (uint)(*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14)) * 2);
  FUN_0063f7c0((ushort *)&local_8);
  FUN_0063f940();
  FUN_0063f940();
  FUN_0063f940();
  FUN_0063f940();
  local_8 = *(uint *)(param_1 + 0x48 +
                     (uint)(*(uint *)(param_1 + 0x50) < *(uint *)(param_1 + 0x54)) * 4);
  FUN_0063f760(&local_8);
  FUN_0063f9d0();
  FUN_0063f760((undefined4 *)(param_1 + 0x68));
  FUN_0063f760((undefined4 *)(param_1 + 0x6c));
  FUN_0063f760((undefined4 *)(param_1 + 0x70));
  FUN_0063f760((undefined4 *)(param_1 + 0x74));
  piVar1 = *(int **)(in_EAX + 4);
  if (piVar1 != (int *)0x0) {
    FUN_0056f0c0();
  }
  (**(code **)(*piVar1 + 0x20))(param_1 + 0x78,1);
  FUN_0056f0d0();
  return;
}

