// FUN_004ab48b at 004ab48b

void FUN_004ab48b(int param_1)

{
  float fVar1;
  uint uVar2;
  uint local_18 [5];
  
  FUN_00554130(param_1);
  FUN_0040c3c2(local_18);
  uVar2 = 1;
  do {
    FUN_004ab3ce(uVar2);
    fVar1 = (float)(int)uVar2;
    if ((int)uVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    FUN_005545b0((void *)0x0,param_1,local_18,fVar1);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return;
}

