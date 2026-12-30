// FUN_005df550 at 005df550

undefined4 __thiscall FUN_005df550(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int local_20 [2];
  undefined1 auStack_18 [12];
  undefined4 *puStack_c;
  
  piVar1 = local_20;
  (**(code **)(**(int **)((int)this + 8) + 4))(piVar1,param_2);
  (**(code **)(**(int **)((int)this + 0xc) + 4))(auStack_18,param_2);
  if ((piVar1 == (int *)0x0) && (local_20[0] == 0)) {
    *puStack_c = 0;
    return 1;
  }
  *puStack_c = 1;
  return 1;
}

