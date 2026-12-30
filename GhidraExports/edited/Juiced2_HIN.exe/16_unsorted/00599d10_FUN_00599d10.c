// FUN_00599d10 at 00599d10

undefined4 * __thiscall FUN_00599d10(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(int *)((int)this + 4) = param_1[1];
  if (*(int *)((int)this + 4) != 0) {
    FUN_0056f110();
    FUN_004320d2();
  }
  return this;
}

