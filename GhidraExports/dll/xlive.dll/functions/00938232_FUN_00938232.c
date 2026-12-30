// FUN_00938232 at 00938232

int __thiscall FUN_00938232(undefined4 *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      puVar3 = (ushort *)*param_1;
      puVar5 = param_2;
      do {
        uVar1 = *puVar3;
        bVar6 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_0093826d:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_00938272;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar6 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_0093826d;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00938272:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 4;
    } while (iVar2 < param_3);
  }
  return -1;
}

