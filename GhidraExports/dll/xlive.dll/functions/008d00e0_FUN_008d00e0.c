// FUN_008d00e0 at 008d00e0

ushort FUN_008d00e0(ushort *param_1)

{
  ushort uVar1;
  
  uVar1 = 0;
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    uVar1 = uVar1 ^ *param_1;
  }
  return uVar1;
}

