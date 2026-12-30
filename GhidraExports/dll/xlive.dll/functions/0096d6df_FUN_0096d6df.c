// FUN_0096d6df at 0096d6df

void __thiscall FUN_0096d6df(int param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_0096d6b2(param_2);
  puVar3 = *(undefined4 **)(param_1 + iVar2 * 4);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    puVar4 = (ushort *)*puVar3;
    puVar5 = param_2;
    do {
      uVar1 = *puVar5;
      bVar6 = uVar1 < *puVar4;
      if (uVar1 != *puVar4) {
LAB_0096d71f:
        iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0096d724;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar6 = uVar1 < puVar4[1];
      if (uVar1 != puVar4[1]) goto LAB_0096d71f;
      puVar5 = puVar5 + 2;
      puVar4 = puVar4 + 2;
    } while (uVar1 != 0);
    iVar2 = 0;
LAB_0096d724:
    if (iVar2 == 0) {
      return;
    }
    puVar3 = (undefined4 *)puVar3[3];
  } while( true );
}

