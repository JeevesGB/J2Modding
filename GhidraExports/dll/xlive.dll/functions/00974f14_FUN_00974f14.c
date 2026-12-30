// FUN_00974f14 at 00974f14

char __thiscall FUN_00974f14(undefined4 *param_1,ushort *param_2,short param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  bool bVar4;
  
  param_1 = (undefined4 *)*param_1;
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      return '\x03';
    }
    if (*(short *)(param_1 + 1) == param_3) break;
    param_1 = (undefined4 *)param_1[2];
  }
  puVar3 = (ushort *)*param_1;
  do {
    uVar1 = *puVar3;
    bVar4 = uVar1 < *param_2;
    if (uVar1 != *param_2) {
LAB_00974f5e:
      iVar2 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
      goto LAB_00974f63;
    }
    if (uVar1 == 0) break;
    uVar1 = puVar3[1];
    bVar4 = uVar1 < param_2[1];
    if (uVar1 != param_2[1]) goto LAB_00974f5e;
    puVar3 = puVar3 + 2;
    param_2 = param_2 + 2;
  } while (uVar1 != 0);
  iVar2 = 0;
LAB_00974f63:
  return (iVar2 != 0) + '\x01';
}

