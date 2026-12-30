// FUN_009cc401 at 009cc401

undefined4 __thiscall FUN_009cc401(int param_1,short param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xe0);
  }
  else if (param_2 == 1) {
    uVar1 = *(undefined4 *)(param_1 + 0xe4);
  }
  else if (param_2 == 2) {
    uVar1 = *(undefined4 *)(param_1 + 0xe8);
  }
  else if (param_2 == 3) {
    uVar1 = *(undefined4 *)(param_1 + 0xec);
  }
  else if (param_2 == 4) {
    uVar1 = *(undefined4 *)(param_1 + 0xf0);
  }
  else if (param_2 == 5) {
    uVar1 = *(undefined4 *)(param_1 + 0xf4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

