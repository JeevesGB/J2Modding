// FUN_0085babe at 0085babe

undefined4 * __thiscall FUN_0085babe(int param_1,byte *param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar1 = *(char *)((int)puVar4 + 0x135);
  puVar3 = *(undefined4 **)(param_1 + 4);
  do {
    if (cVar1 != '\0') {
      return puVar3;
    }
    pbVar5 = (byte *)(puVar4 + 3);
    pbVar7 = param_2;
    do {
      bVar2 = *pbVar5;
      bVar9 = bVar2 < *pbVar7;
      if (bVar2 != *pbVar7) {
LAB_0085baf9:
        iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_0085bafe;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar9 = bVar2 < pbVar7[1];
      if (bVar2 != pbVar7[1]) goto LAB_0085baf9;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_0085bafe:
    if (iVar6 < 0) {
      puVar8 = (undefined4 *)puVar4[2];
      puVar4 = puVar3;
    }
    else {
      puVar8 = (undefined4 *)*puVar4;
    }
    cVar1 = *(char *)((int)puVar8 + 0x135);
    puVar3 = puVar4;
    puVar4 = puVar8;
  } while( true );
}

