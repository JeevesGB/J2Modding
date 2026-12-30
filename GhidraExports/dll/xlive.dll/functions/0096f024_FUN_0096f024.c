// FUN_0096f024 at 0096f024

undefined4 __thiscall FUN_0096f024(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0xe0c);
    uVar1 = 0;
  }
  return uVar1;
}

