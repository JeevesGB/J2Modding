// FUN_008fe88e at 008fe88e

undefined4 FUN_008fe88e(int param_1,uint param_2)

{
  uint uVar1;
  
  while( true ) {
    if (param_2 == 0) {
      return 1;
    }
    if (((param_2 < 4) || (*(ushort *)(param_1 + 2) < 4)) ||
       (uVar1 = (uint)*(ushort *)(param_1 + 2), param_2 < uVar1)) break;
    param_2 = param_2 - uVar1;
    param_1 = param_1 + uVar1;
  }
  return 0;
}

