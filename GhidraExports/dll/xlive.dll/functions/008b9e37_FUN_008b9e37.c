// FUN_008b9e37 at 008b9e37

undefined4 __thiscall FUN_008b9e37(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x60);
  }
  if ((*(int *)(param_1 + 100) == 0) && (*(int *)(param_1 + 0x74) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

