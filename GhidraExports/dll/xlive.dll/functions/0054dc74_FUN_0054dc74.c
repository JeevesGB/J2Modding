// FUN_0054dc74 at 0054dc74

undefined ** FUN_0054dc74(byte *param_1)

{
  byte bVar1;
  undefined **ppuVar2;
  int iVar3;
  byte *pbVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  bool bVar7;
  
  ppuVar6 = (undefined **)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcc0);
  for (ppuVar5 = (undefined **)PTR_LOOP_00a62b2c; ppuVar5 != &PTR_LOOP_00a62b2c;
      ppuVar5 = (undefined **)*ppuVar5) {
    ppuVar6 = ppuVar5 + -2;
    ppuVar2 = ppuVar5 + 0x25d5;
    pbVar4 = param_1;
    do {
      bVar1 = *(byte *)ppuVar2;
      bVar7 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_0054dcc0:
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_0054dcc5;
      }
      if (bVar1 == 0) break;
      bVar1 = *(byte *)((int)ppuVar2 + 1);
      bVar7 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_0054dcc0;
      ppuVar2 = (undefined **)((int)ppuVar2 + 2);
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0054dcc5:
    if (iVar3 == 0) break;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcc0);
  if (ppuVar5 == &PTR_LOOP_00a62b2c) {
    ppuVar6 = (undefined **)0x0;
  }
  return ppuVar6;
}

