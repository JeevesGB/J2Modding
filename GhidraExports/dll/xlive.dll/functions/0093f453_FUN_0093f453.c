// FUN_0093f453 at 0093f453

void __thiscall FUN_0093f453(int param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  bool bVar7;
  
  uVar2 = FUN_0093f431(param_2);
  puVar3 = *(uint **)(param_1 + (uVar2 % 0x1b) * 4);
  do {
    if (puVar3 == (uint *)0x0) {
      return;
    }
    if (*puVar3 == uVar2) {
      puVar4 = (ushort *)puVar3[1];
      puVar6 = param_2;
      do {
        uVar1 = *puVar4;
        bVar7 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_0093f4a2:
          iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0093f4a7;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar7 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0093f4a2;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_0093f4a7:
      if (iVar5 == 0) {
        return;
      }
    }
    puVar3 = (uint *)puVar3[3];
  } while( true );
}

