// FUN_004912c3 at 004912c3

void __thiscall FUN_004912c3(void *this,undefined4 *param_1)

{
  uint uVar1;
  uint unaff_EDI;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0x3f800000;
  local_24 = 0x3f800000;
  local_38 = 0x3f800000;
  local_18 = 0;
  local_28 = 0;
  local_14 = 0;
  local_34 = 0;
  local_20 = 0;
  local_30 = 0;
  local_c = 0;
  local_1c = 0;
  local_2c = 0;
  (**(code **)(*(int *)*param_1 + 0x14))(&local_38,0x30);
  FUN_005b69d0(&uStack_40);
  (**(code **)(*(int *)*param_1 + 0x14))(&stack0xffffffa0,4);
  uVar1 = 0;
  if (unaff_EDI != 0) {
    do {
      (**(code **)(*(int *)*param_1 + 0x14))(&stack0xffffff9c,0xc);
      (**(code **)(*(int *)this + 0x20))(&stack0xffffffa0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < unaff_EDI);
  }
  return;
}

