// FUN_00483544 at 00483544

void __thiscall FUN_00483544(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  
  if (DAT_007a0ad4 != 0) {
    for (puVar1 = *(undefined4 **)((int)this + 0x1d4); puVar1 != *(undefined4 **)((int)this + 0x1d8)
        ; puVar1 = puVar1 + 1) {
      (**(code **)(*(int *)*puVar1 + 0x6c))(param_1);
    }
  }
  return;
}

