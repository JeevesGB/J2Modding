// FUN_00498117 at 00498117

void __fastcall FUN_00498117(void *param_1)

{
  int in_EAX;
  void *pvVar1;
  void *local_8;
  
  local_8 = param_1;
  FUN_00498045(param_1,in_EAX,*(int *)(*(int *)(in_EAX + 0x14) + 0x14));
  (**(code **)(**(int **)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) +
                         0x110) + 0x58))(&local_8,*(undefined4 *)(in_EAX + 0x24));
  pvVar1 = local_8;
  if (local_8 != (void *)0x0) {
    FUN_0056f0c0();
  }
  FUN_00498a7a(*(uint *)(in_EAX + 0x18));
  if (pvVar1 != (void *)0x0) {
    FUN_0056f0c0();
    FUN_00498e96((int)pvVar1);
    FUN_0056f0d0();
  }
  if (local_8 != (void *)0x0) {
    FUN_0056f0d0();
  }
  return;
}

