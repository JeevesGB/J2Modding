// FUN_008e93bd at 008e93bd

uint __thiscall FUN_008e93bd(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    uVar2 = **(uint **)(param_1 + 0xe4);
    if ((uVar2 == 0) || (uVar2 == 0x3e5)) {
      uVar2 = FUN_008e91c9(&param_2);
      if ((int)uVar2 < 0) {
        if (uVar2 == 0x8007000e) {
          uVar2 = 0x8000000a;
        }
      }
      else {
        *piVar1 = (int)param_2;
      }
    }
    else if (0 < (int)uVar2) {
      uVar2 = uVar2 & 0xffff | 0x80070000;
    }
  }
  return uVar2;
}

