// FUN_00992e49 at 00992e49

undefined4 __thiscall FUN_00992e49(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x30);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}

