// FUN_00420bea at 00420bea

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00420bea(void)

{
  undefined4 *puVar1;
  int *in_EAX;
  
  in_EAX[0x2c0] = 0;
  in_EAX[5] = 0;
  in_EAX[0x1e] = 0;
  in_EAX[3] = 1;
  in_EAX[0x1f] = 0;
  in_EAX[0x4e69] = 0;
  in_EAX[0x35] = 0;
  in_EAX[0x3b] = 0;
  in_EAX[0x3a] = 0;
  in_EAX[0x33] = 0;
  in_EAX[0x22] = 0;
  in_EAX[0x25] = 0;
  in_EAX[0x2d] = 0;
  (**(code **)(*in_EAX + 0x30))();
  FUN_004208ab();
  puVar1 = *(undefined4 **)(*(int *)(DAT_007a08e8 + 0x48) + 0x2c);
  _DAT_007810b8 = _DAT_007810b8 | 0x80000;
  *puVar1 = 0;
  puVar1[1] = 0;
  in_EAX[0x23] = 0x3dcccccd;
  FUN_0041bc15();
  FUN_00420c91();
  return 1;
}

