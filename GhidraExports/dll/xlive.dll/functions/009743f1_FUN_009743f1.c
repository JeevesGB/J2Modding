// FUN_009743f1 at 009743f1

void __thiscall FUN_009743f1(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x8007000e;
  if ((param_2 != -0x7ff8fff2) && (uVar1 = 0x80151918, -0x7feae6ea < param_2)) {
    if (param_2 < -0x7feae6e7) {
      *(int *)(param_1 + 0x40) = param_2;
      goto LAB_0097442b;
    }
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x40) = 0x1500f0;
      goto LAB_0097442b;
    }
  }
  *(undefined4 *)(param_1 + 0x40) = uVar1;
LAB_0097442b:
  FUN_00973f54();
  SetEvent(*(HANDLE *)(param_1 + 8));
  **(uint **)(param_1 + 0x30) = **(uint **)(param_1 + 0x30) & 0xffffff9f | param_3 << 5;
  return;
}

