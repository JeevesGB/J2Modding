// FUN_0053cea8 at 0053cea8

void FUN_0053cea8(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_65c [1624];
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  DAT_00adc488 = 0;
  DAT_00adc48c = 0x55555555;
  DAT_00adc490 = 0x55555555;
  DAT_00adc494 = 0x55555555;
  DAT_00adc498 = 0x55555555;
  puVar2 = &DAT_00adc384;
  puVar3 = auStack_65c;
  for (iVar1 = 0x118; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0053dcc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)0x53cf43)();
  return;
}

