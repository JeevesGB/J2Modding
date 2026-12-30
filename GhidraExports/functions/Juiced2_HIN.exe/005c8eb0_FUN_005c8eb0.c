// FUN_005c8eb0 at 005c8eb0

void FUN_005c8eb0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  float fStack00000004;
  
  uVar4 = 0;
  do {
    fStack00000004 = (float)(int)uVar4;
    if ((int)uVar4 < 0) {
      fStack00000004 = fStack00000004 + 4.2949673e+09;
    }
    fStack00000004 = fStack00000004 * 0.19634955;
    uVar4 = uVar4 + 1;
    fVar1 = (float)(int)uVar4;
    if ((int)uVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * 0.19634955;
    uVar5 = 0;
    do {
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar2 = fVar2 * 0.19634955;
      uVar5 = uVar5 + 1;
      fVar3 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar3 = fVar3 * 0.19634955;
      FUN_005c8e20(fVar2,fStack00000004);
      FUN_005c8e20(fVar3,fStack00000004);
      FUN_005c8e20(fVar3,fVar1);
      FUN_005c8e20(fVar2,fStack00000004);
      FUN_005c8e20(fVar3,fVar1);
      FUN_005c8e20(fVar2,fVar1);
    } while (uVar5 < 0x20);
  } while (uVar4 < 8);
  return;
}

