// FUN_00619140 at 00619140

undefined4 __thiscall FUN_00619140(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *unaff_retaddr;
  undefined1 local_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_4;
  
  if (*(int *)(*(int *)((int)this + 0x18) + 8) != 0) {
    piVar1 = *(int **)(*(int *)((int)this + 0x18) + 8);
    (**(code **)(*piVar1 + 0x30))(piVar1,local_20);
    *puStack_4 = uStack_10;
    *unaff_retaddr = uStack_c;
    return 1;
  }
  *param_1 = 0;
  *param_2 = 0;
  return 1;
}

