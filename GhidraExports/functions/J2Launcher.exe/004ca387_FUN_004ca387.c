// FUN_004ca387 at 004ca387

void FUN_004ca387(undefined4 param_1)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 auStack_818 [2052];
  byte abStack_14 [16];
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  abStack_14[0] = 3;
  abStack_14[1] = 3;
  abStack_14[2] = 0x71;
  abStack_14[3] = 3;
  abStack_14[4] = 0x7a;
  abStack_14[5] = 0x2c;
  abStack_14[6] = 0x5f;
  iVar1 = 7;
  pbVar2 = abStack_14;
  pbVar3 = abStack_14;
  do {
    *pbVar3 = *pbVar2 ^ 0x5f;
    iVar1 = iVar1 + -1;
    pbVar2 = pbVar2 + 1;
    pbVar3 = pbVar3 + 1;
  } while (iVar1 != 0);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  FUN_0061d346(auStack_818,abStack_14,param_1);
  return;
}

