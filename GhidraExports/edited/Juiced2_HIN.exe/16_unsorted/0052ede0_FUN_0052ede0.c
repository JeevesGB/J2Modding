// FUN_0052ede0 at 0052ede0

int * FUN_0052ede0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  int *piVar1;
  undefined1 local_6c [64];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  
  if ((DAT_007a0ad4 != 0) && (*(int *)(in_EAX + 0x28) != 0)) {
    FUN_00532040();
    local_2c = 0x3f800000;
    local_28 = 0x3f800000;
    local_20 = 0;
    piVar1 = FUN_0052ebc0(param_3,param_2,(int)local_6c);
    FUN_005320e0();
    return piVar1;
  }
  return (int *)0x0;
}

