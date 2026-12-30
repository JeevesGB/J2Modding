// FUN_004f28ff at 004f28ff

undefined4 __thiscall FUN_004f28ff(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 < *(uint *)(param_1 + 0x18)) {
    *(undefined4 *)(*(int *)(param_1 + 8) + param_2 * 4) = param_3;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8004bb23;
  }
  return uVar1;
}

