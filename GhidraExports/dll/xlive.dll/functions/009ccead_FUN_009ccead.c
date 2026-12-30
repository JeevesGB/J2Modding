// FUN_009ccead at 009ccead

void __thiscall FUN_009ccead(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    return;
  }
  if (param_2 == 1) {
    param_1 = param_1 + 0x25a;
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 3) {
        uVar1 = 0x40;
        param_1 = param_1 + 0x4da;
      }
      else if (param_2 == 4) {
        uVar1 = 0x40;
        param_1 = param_1 + 0x45a;
      }
      else if (param_2 == 5) {
        uVar1 = 0x40;
        param_1 = param_1 + 0x55a;
      }
      else if (param_2 == 6) {
        uVar1 = 0x10;
        param_1 = param_1 + 0x5da;
      }
      else {
        if (param_2 != 7) {
          return;
        }
        uVar1 = 0x81;
        param_1 = param_1 + 0x158;
      }
      goto LAB_009ccf19;
    }
    param_1 = param_1 + 0x35a;
  }
  uVar1 = 0x80;
LAB_009ccf19:
  FUN_009cf539(param_1,param_3,uVar1);
  return;
}

