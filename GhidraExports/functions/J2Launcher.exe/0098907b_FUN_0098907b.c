// FUN_0098907b at 0098907b

undefined4 __thiscall FUN_0098907b(undefined1 *param_1,undefined1 *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_3 != (uint *)0x0) {
    uVar2 = *param_3;
    *param_3 = 5;
  }
  if ((param_2 == (undefined1 *)0x0) || (uVar2 < 5)) {
    uVar1 = 0;
  }
  else {
    *param_2 = *param_1;
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 8);
    uVar1 = 1;
  }
  return uVar1;
}

