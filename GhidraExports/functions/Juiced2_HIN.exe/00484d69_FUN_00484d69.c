// FUN_00484d69 at 00484d69

undefined4 __thiscall FUN_00484d69(void *this,undefined4 *param_1)

{
  undefined *puVar1;
  
  puVar1 = &DAT_007a6b70;
  if (*(int *)((int)this + 8) == 0) {
    puVar1 = &DAT_007a6b84;
  }
  FUN_0056f0c0();
  *param_1 = puVar1;
  return 1;
}

