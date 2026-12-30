// FUN_0096d6b2 at 0096d6b2

ushort FUN_0096d6b2(short *param_1)

{
  short sVar1;
  ushort uVar2;
  
  uVar2 = 0;
  sVar1 = *param_1;
  while (sVar1 != 0) {
    uVar2 = uVar2 + sVar1;
    param_1 = param_1 + 1;
    sVar1 = *param_1;
  }
  return uVar2 & 0x1f;
}

