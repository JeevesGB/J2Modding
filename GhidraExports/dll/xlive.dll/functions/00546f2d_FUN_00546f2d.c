// FUN_00546f2d at 00546f2d

undefined4 FUN_00546f2d(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_6c [4];
  LONG local_68 [3];
  undefined4 local_5c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_2c [4];
  LONG local_28 [2];
  undefined1 *local_20;
  
  FUN_00544370();
  FUN_005442aa();
  local_68[1] = 2;
  FUN_00545056(local_6c,0xfe);
  local_3c = param_1;
  local_38 = param_2;
  local_20 = local_6c;
  local_5c = 0x1000;
  local_28[1] = 0x1000000;
  InterlockedIncrement(local_68);
  InterlockedIncrement(local_28);
  FUN_00546ab8(local_2c);
  FUN_00544306();
  FUN_00544399();
  return local_34;
}

