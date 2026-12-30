// FUN_00953d3e at 00953d3e

undefined4 __thiscall FUN_00953d3e(int param_1,ushort *param_2,undefined4 *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  *param_3 = 0;
  puVar6 = *(undefined4 **)(param_1 + 0x2c);
  do {
    if (puVar6 == (undefined4 *)0x0) {
      return 0x80300017;
    }
    puVar5 = (ushort *)puVar6[1];
    puVar2 = param_2;
    if (puVar5 != (ushort *)0x0) {
      do {
        uVar1 = *puVar2;
        bVar7 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_00953d80:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00953d85;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar7 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_00953d80;
        puVar5 = puVar5 + 2;
        puVar2 = puVar2 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_00953d85:
      if (iVar3 == 0) {
        uVar4 = FUN_0093eb98(*puVar6);
        *param_3 = uVar4;
        return 0;
      }
    }
    puVar6 = (undefined4 *)puVar6[8];
  } while( true );
}

