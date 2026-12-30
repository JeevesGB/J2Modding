// FUN_0099a5c6 at 0099a5c6

int __thiscall
FUN_0099a5c6(undefined4 *param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined1 local_30 [4];
  undefined1 local_2c;
  undefined2 local_10;
  uint local_e;
  uint local_a;
  
  FUN_0099d1cb();
  local_2c = 1;
  iVar1 = FUN_0099d1e9();
  if (-1 < iVar1) {
    if (param_1[0x61] == param_2) {
      iVar1 = (**(code **)(*(int *)*param_1 + 4))(local_30);
      if (-1 < iVar1) {
        local_10 = 0x200;
        local_a = param_3 >> 0x18 | (param_3 & 0xff0000) >> 8 | (param_3 & 0xff00) << 8 |
                  param_3 << 0x18;
        local_e = param_4 >> 0x18 | (param_4 & 0xff0000) >> 8 | (param_4 & 0xff00) << 8 |
                  param_4 << 0x18;
        iVar1 = FUN_0099dede(&local_10,param_5,param_6);
      }
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
    FUN_0099d22f();
    FUN_0099d224();
  }
  FUN_0099d4f9();
  return iVar1;
}

