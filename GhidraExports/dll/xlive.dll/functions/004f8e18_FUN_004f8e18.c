// FUN_004f8e18 at 004f8e18

uint __thiscall FUN_004f8e18(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  
  if (param_4 == (undefined4 *)0x0) {
    uVar1 = 0xc004d104;
  }
  else {
    uVar1 = -(uint)(*(int *)(param_1 + 0x28) != 0) & 0x80004005;
    *param_4 = 0;
  }
  return uVar1;
}

