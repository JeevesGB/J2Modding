// FUN_004de12f at 004de12f

void FUN_004de12f(byte *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar2 = *param_2;
  uVar1 = (ushort)(*param_1 >> 4);
  *param_2 = uVar1 | uVar2 & 0xfff0;
  uVar3 = (ushort)(*param_1 & 0xf) << 0xb;
  uVar4 = uVar3 | uVar1 | uVar2 & 0x8000;
  *param_2 = uVar4;
  uVar2 = (ushort)(param_1[1] >> 1) << 4;
  *param_2 = uVar2 | uVar4;
  *param_2 = (ushort)param_1[1] << 0xf | uVar2 | uVar3 | uVar1;
  return;
}

