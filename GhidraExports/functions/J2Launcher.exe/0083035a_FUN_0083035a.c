// FUN_0083035a at 0083035a

void __thiscall FUN_0083035a(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0082f583(*param_2,*param_3,*(int *)(param_1 + 0x30) << 1);
  FUN_0082f583(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x30));
  puVar1 = (undefined4 *)(param_1 + 0x10);
  FUN_0082f583(*(undefined4 *)(param_1 + 0x28),*puVar1,*(int *)(param_1 + 0x30) << 1);
  FUN_0082fab6((undefined4 *)(param_1 + 0x20));
  FUN_0082f812(*(undefined4 *)(param_1 + 0x30));
  iVar2 = FUN_0082fd7a(param_2,puVar1);
  if (iVar2 != 0) {
    FUN_0082fb42(puVar1);
  }
  return;
}

