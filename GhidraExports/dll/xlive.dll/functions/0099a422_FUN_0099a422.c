// FUN_0099a422 at 0099a422

int __thiscall FUN_0099a422(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined2 local_18;
  undefined4 local_16;
  uint local_12;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0099d1cb();
  local_c = 0;
  local_34 = 1;
  iVar1 = FUN_0099d1e9();
  if (-1 < iVar1) {
    if (param_2 != 0xffffffff) {
      iVar1 = 0;
      local_8 = 0;
      iVar2 = FUN_0099dede(param_4,0,&local_8);
      if (iVar2 != -0x7ff8ff86) {
        iVar1 = (**(code **)(*(int *)*param_1 + 4))(local_38);
        if (-1 < iVar1) {
          local_12 = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 |
                     param_2 << 0x18;
          local_18 = 0x200;
          local_16 = 0;
          iVar1 = FUN_0099df3b(&local_18,&local_c,&local_8);
          if (-1 < iVar1) {
            iVar1 = FUN_0099e19e(param_4,local_c,local_8);
          }
        }
      }
    }
    FUN_0099d250(local_c);
    FUN_0099d22f();
    FUN_0099d224();
  }
  FUN_0099d4f9();
  return iVar1;
}

