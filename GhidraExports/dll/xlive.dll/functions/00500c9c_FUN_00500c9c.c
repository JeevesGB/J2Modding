// FUN_00500c9c at 00500c9c

undefined4 FUN_00500c9c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  LONG Value;
  
  puVar1 = DAT_00a6e8e4;
  puVar2 = DAT_00a6e8bc;
  if (DAT_00a6e8c8 != 0) {
    if (DAT_00a6e8e4 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*DAT_00a6e8e4;
      *DAT_00a6e8e4 = 0;
      DAT_00a6e8e4 = puVar2;
    }
    DAT_00a6e8ec = DAT_00a6e8ec - puVar1[4];
    FUN_008c9297(3);
    FUN_0044fc25();
    uVar4 = puVar1[4];
    FUN_008c9297(4);
    FUN_00452299(uVar4);
    iVar3 = FUN_0054932b();
    if (iVar3 < 0) {
      if (DAT_00a6e8e4 == (undefined4 *)0x0) {
        FUN_004fe932();
        FUN_0044fc25();
      }
      FUN_004fec16(1);
      Value = 0x40;
    }
    else {
      FUN_004fe8ef(0x8000000c,0,0);
      DAT_00a6e8b8 = puVar1;
      LOCK();
      UNLOCK();
      Value = 8;
    }
    InterlockedExchange(&DAT_00a6e8b0,Value);
    goto LAB_00500dfa;
  }
  if (DAT_00a6e8bc == (undefined4 *)0x0) {
    iVar3 = -0x7ff8fff2;
LAB_00500d3c:
    InterlockedExchange(&DAT_00a6e8b0,0x40);
  }
  else {
    if (DAT_00a6e8e4 == (undefined4 *)0x0) {
      FUN_0044fc25();
    }
    iVar3 = FUN_005492ca(DAT_00a6e8c0);
    if (iVar3 < 0) {
      if (DAT_00a6e8e4 == (undefined4 *)0x0) {
        FUN_004fe932();
        FUN_0044fc25();
      }
      goto LAB_00500d3c;
    }
    FUN_004fe8ef(0x8000000c,0,0);
    DAT_00a6e8b8 = puVar2;
    DAT_00a6e9d8 = 1;
    LOCK();
    UNLOCK();
    InterlockedExchange(&DAT_00a6e8b0,8);
    if (DAT_00a6e8e4 == (undefined4 *)0x0) {
      ResetEvent(DAT_00a6e8f0);
    }
  }
  if (DAT_00a6e8c0 != 0) {
    FUN_005430c2(DAT_00a6e8c0);
  }
LAB_00500dfa:
  if ((iVar3 < 0) && (DAT_00a6e8c4 != 0)) {
    FUN_00538718(DAT_00a6e8c4,((iVar3 != -0x7ff8fff2) - 1 & 0xfffff9b3) + 0x65b,iVar3,0);
  }
  if (DAT_00a6e8c8 == 0) {
    FUN_004fec37(0);
  }
  else {
    InterlockedIncrement((LONG *)&DAT_00a6e8dc);
  }
  return 0;
}

