// FUN_0099a110 at 0099a110

int __thiscall FUN_0099a110(undefined4 *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_0099fa8d(param_2);
  if (-1 < iVar3) {
    puVar1 = param_1 + 5;
    iVar4 = FUN_009a083f(puVar1,0x20,0x20,1);
    if (iVar4 != 0) {
      uVar2 = *puVar1;
      *puVar1 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
      uVar2 = param_1[6];
      param_1[6] = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
      *(ushort *)(param_1 + 7) =
           CONCAT11((char)*(undefined2 *)(param_1 + 7),
                    (char)((ushort)*(undefined2 *)(param_1 + 7) >> 8));
      *(ushort *)((int)param_1 + 0x1e) =
           CONCAT11((char)*(undefined2 *)((int)param_1 + 0x1e),
                    (char)((ushort)*(undefined2 *)((int)param_1 + 0x1e) >> 8));
      *(ushort *)(param_1 + 8) =
           CONCAT11((char)*(undefined2 *)(param_1 + 8),
                    (char)((ushort)*(undefined2 *)(param_1 + 8) >> 8));
      uVar2 = param_1[9];
      param_1[9] = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
      *(ushort *)((int)param_1 + 0x22) =
           CONCAT11((char)*(undefined2 *)((int)param_1 + 0x22),
                    (char)((ushort)*(undefined2 *)((int)param_1 + 0x22) >> 8));
      return iVar3;
    }
    iVar3 = -0x7fa90fff;
  }
  (**(code **)*param_1)(1);
  return iVar3;
}

