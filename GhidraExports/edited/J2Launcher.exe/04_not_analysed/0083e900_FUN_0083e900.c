// FUN_0083e900 at 0083e900

/* WARNING: Instruction at (ram,0x0083e9a1) overlaps instruction at (ram,0x0083e99d)
    */

void FUN_0083e900(void)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  byte bVar7;
  byte in_TF;
  uint uStack_14;
  int iStack_c;
  undefined1 auStack_8 [4];
  int iStack_4;
  uint *puVar6;
  
  while( true ) {
    iStack_4 = 0x83e90a;
    FUN_0083e913();
    cVar5 = auStack_8[0] + auStack_8[1];
    puVar6 = (uint *)CONCAT31(auStack_8._1_3_,cVar5);
    if (iStack_c == 1) break;
    *puVar6 = *puVar6 | (uint)puVar6;
    *(char *)puVar6 = (char)*puVar6 + cVar5;
  }
  LOCK();
  UNLOCK();
  bVar7 = 0;
  if ((in_TF & 1) != 0) {
    bVar7 = 0xbe;
  }
  puVar1 = (uint *)(iStack_4 + 0x244c8958);
  bVar4 = bVar7 & 0x1f;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 << bVar4 | uStack_14 >> 0x20 - bVar4;
  bVar3 = (bVar7 & 0x1f) != 0;
  *(char *)((int)puVar6 + 0x1c245489) =
       *(char *)((int)puVar6 + 0x1c245489) + -0x20 +
       (!bVar3 && auStack_8 < (undefined1 *)0x20 || bVar3 && (int)(uVar2 << bVar4 - 1) < 0);
  LOCK();
  UNLOCK();
  return;
}

