// FUN_009abc54 at 009abc54

void __thiscall FUN_009abc54(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1 + 0x1c) {
    if ((*(byte *)(*(int *)(param_1 + 0x18) + 0x34) & 8) == 0) {
      iVar1 = FUN_009ad96d();
      if ((iVar1 == 0) && (iVar1 = FUN_009ad9ac(), iVar1 == 0)) {
        *(int *)(param_1 + 0x5ac) = *(int *)(param_1 + 0x5ac) - *(int *)(param_1 + 0x5c0);
        iVar1 = FUN_009adc76(param_1 + 0xa8,(*(int *)(param_1 + 0x5c4) - param_1) + -0xa8,
                             *(undefined4 *)(param_1 + 0x5bc),*(int *)(param_1 + 0x5c0),
                             param_1 + 0x44);
        if (iVar1 == 0) {
          return;
        }
      }
      else if (iVar1 == 0x2734) {
        FUN_009af109(0xffffffff,1);
        return;
      }
      FUN_009abc2a(*(undefined4 *)(param_1 + 0x5c8),5,iVar1);
    }
    else {
      *(uint *)(param_1 + 0x5d4) = *(uint *)(param_1 + 0x5d4) | 0x40;
      FUN_009ad702();
    }
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x44);
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0x48;
    }
    if (param_2 != iVar1) {
      puVar2 = (undefined4 *)(param_1 + 0x70);
    }
    (**(code **)*puVar2)();
  }
  return;
}

