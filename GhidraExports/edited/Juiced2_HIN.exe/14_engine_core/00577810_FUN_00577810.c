// FUN_00577810 at 00577810

void __thiscall FUN_00577810(void *this,int param_1)

{
  undefined4 *puVar1;
  
  if ((*(int *)((int)this + 0x30) != 0) || (param_1 != 0)) {
    puVar1 = (undefined4 *)**(int **)((int)this + 0x34);
    *(undefined4 **)((int)this + 0x34) = puVar1;
    if (puVar1 == *(undefined4 **)((int)this + 0x20)) {
      *(undefined4 *)((int)this + 0x34) = **(undefined4 **)((int)this + 0x20);
    }
  }
  return;
}

