// FUN_00584101 at 00584101

undefined4
FUN_00584101(undefined1 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,void *param_5,
            void *param_6,void *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_40 [2];
  undefined1 local_3e;
  byte local_37;
  undefined1 local_36 [16];
  undefined1 local_26 [16];
  undefined1 local_16 [18];
  
  _memset(local_40,0,0x3c);
  local_3e = param_1;
  local_40[0] = 0;
  iVar1 = FUN_0058402c(local_40);
  if (iVar1 == 1) {
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)local_37;
    }
    if (param_5 != (void *)0x0) {
      FID_conflict__memcpy(param_5,local_36,0x10);
    }
    if (param_6 != (void *)0x0) {
      FID_conflict__memcpy(param_6,local_26,0x10);
    }
    if (param_7 != (void *)0x0) {
      FID_conflict__memcpy(param_7,local_16,0x10);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

