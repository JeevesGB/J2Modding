// FUN_00882230 at 00882230

undefined4 FUN_00882230(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (((short)((uint)param_1 >> 0x10) == -1) || (2000 < (ushort)param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

