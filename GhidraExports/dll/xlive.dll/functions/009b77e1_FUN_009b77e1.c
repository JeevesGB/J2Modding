// FUN_009b77e1 at 009b77e1

undefined8 __thiscall
FUN_009b77e1(int param_1,ushort param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  puVar1 = (ushort *)(param_1 + 0x144);
  *puVar1 = *puVar1 ^ ((ushort)(param_3 != 0) ^ *puVar1) & 1;
  *(undefined2 *)(param_1 + 0x13a) = 0;
  *(undefined2 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = param_6;
  uVar2 = CONCAT22(param_4._2_2_,param_2);
  *(ushort *)(param_1 + 0x138) = param_2;
  if ((ushort)(param_2 - (ushort)param_4) < 0x8000) {
    if (param_2 < (ushort)param_4) {
      bVar4 = 0xfffeffff < uVar2;
      uVar2 = uVar2 + 0x10000;
      param_5 = param_5 + (uint)bVar4;
    }
    param_4._0_2_ = (ushort)uVar2;
    param_4._2_2_ = (undefined2)(uVar2 >> 0x10);
    iVar3 = param_5;
  }
  else {
    iVar3 = param_5;
    if ((ushort)param_4 < param_2) {
      bVar4 = 0xffff < uVar2;
      uVar2 = uVar2 - 0x10000;
      iVar3 = param_5 + -1 + (uint)bVar4;
    }
  }
  *(uint *)(param_1 + 0x134) = iVar3 << 5 | uVar2 >> 0x1b;
  *(uint *)(param_1 + 0x130) = uVar2 << 5;
  return CONCAT44(param_5,CONCAT22(param_4._2_2_,(ushort)param_4));
}

