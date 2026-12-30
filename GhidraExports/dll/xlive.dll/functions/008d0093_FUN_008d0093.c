// FUN_008d0093 at 008d0093

uint FUN_008d0093(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (ushort *)0x0)) {
    uVar2 = (uint)(param_1 != param_2);
  }
  else {
    do {
      uVar1 = *param_1;
      bVar3 = uVar1 < *param_2;
      if (uVar1 != *param_2) {
LAB_008d00cc:
        return (1 - (uint)bVar3) - (uint)(bVar3 != 0);
      }
      if (uVar1 == 0) break;
      uVar1 = param_1[1];
      bVar3 = uVar1 < param_2[1];
      if (uVar1 != param_2[1]) goto LAB_008d00cc;
      param_1 = param_1 + 2;
      param_2 = param_2 + 2;
    } while (uVar1 != 0);
    uVar2 = 0;
  }
  return uVar2;
}

