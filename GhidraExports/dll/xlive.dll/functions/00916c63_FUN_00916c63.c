// FUN_00916c63 at 00916c63

undefined4 __thiscall FUN_00916c63(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_2c [36];
  undefined1 local_8 [4];
  
  uVar1 = param_2;
  param_2 = 0;
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  FUN_00938ce7(*(undefined4 *)(param_1 + 4),&param_2);
  if (param_2 == 0) {
    uVar1 = 0x80004005;
  }
  else {
    uVar2 = FUN_0093eb98(*(undefined4 *)(param_1 + 4));
    FUN_00916a1f(local_8,uVar2,uVar1);
    uVar1 = FUN_009425b1(param_2,local_2c);
  }
  return uVar1;
}

