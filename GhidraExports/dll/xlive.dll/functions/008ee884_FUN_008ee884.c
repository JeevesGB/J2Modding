// FUN_008ee884 at 008ee884

undefined4 * __thiscall FUN_008ee884(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  
  if (((param_2 != (byte *)0x0) && (*param_2 != 0)) && (0x287 < (uint)param_1[1])) {
    for (param_1 = (undefined4 *)*param_1; param_1 != (undefined4 *)0x0;
        param_1 = (undefined4 *)*param_1) {
      pbVar3 = (byte *)(param_1 + 2);
      pbVar4 = param_2;
      do {
        bVar1 = *pbVar4;
        bVar5 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_008ee8c7:
          iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_008ee8cc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar5 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_008ee8c7;
        pbVar4 = pbVar4 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar2 = 0;
LAB_008ee8cc:
      if (iVar2 == 0) {
        return param_1;
      }
    }
  }
  return (undefined4 *)0x0;
}

