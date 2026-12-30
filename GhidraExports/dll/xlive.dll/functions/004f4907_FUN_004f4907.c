// FUN_004f4907 at 004f4907

undefined4 __thiscall FUN_004f4907(undefined2 *param_1,uint param_2,char param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar1 = 0;
  if (param_2 < 0xffff) {
    uVar2 = (undefined2)(param_2 - 8);
    *param_1 = uVar2;
    param_1[1] = uVar2;
    *(undefined4 *)(param_1 + 2) = 0;
    if (param_3 != '\0') {
      uVar1 = FUN_004f4853(param_1 + 2,(param_2 - 8 & 0xffff) + 4);
    }
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

