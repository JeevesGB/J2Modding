// FUN_009ba411 at 009ba411

int __thiscall FUN_009ba411(uint *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte *pbVar3;
  
  uVar1 = *param_2;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = uVar1;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  bVar2 = (byte)param_1[2];
  pbVar3 = param_2 + 1;
  if ((bVar2 & 0x20) != 0) {
    *(ushort *)(param_1 + 1) = (ushort)*pbVar3 << 8;
    *(ushort *)(param_1 + 1) = (ushort)param_1[1] | (ushort)(byte)param_2[2];
    pbVar3 = param_2 + 3;
  }
  if ((bVar2 & 0x10) != 0) {
    *(ushort *)((int)param_1 + 6) = (ushort)*pbVar3 << 8;
    pbVar3 = pbVar3 + 1;
  }
  *(ushort *)((int)param_1 + 6) = *(ushort *)((int)param_1 + 6) | (ushort)*pbVar3;
  pbVar3 = pbVar3 + 1;
  if ((bVar2 & 0xf) == 0) {
    pbVar3 = (byte *)FUN_009ba3b6(pbVar3,param_1);
  }
  else {
    *param_1 = bVar2 & 0xf;
  }
  if ((param_1[2] & 0x80) == 0) {
    bVar2 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    param_1[3] = (uint)bVar2;
    if (2 < bVar2) {
      param_1[3] = 0;
    }
  }
  else {
    param_1[3] = 0x80;
  }
  param_1[4] = (uint)pbVar3;
  return (int)pbVar3 - (int)param_2;
}

