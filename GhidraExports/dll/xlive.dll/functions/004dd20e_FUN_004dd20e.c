// FUN_004dd20e at 004dd20e

void FUN_004dd20e(void)

{
  UINT UVar1;
  int iVar2;
  uint uVar3;
  int local_8;
  
  UVar1 = waveInGetNumDevs();
  uVar3 = 0;
  if (UVar1 != 0) {
    do {
      iVar2 = FUN_00543191(0xbc);
      if (iVar2 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = FUN_004dc61c();
      }
      if (local_8 != 0) {
        iVar2 = FUN_004dc878(uVar3);
        if (iVar2 == 0) {
          FUN_004dd192(&local_8);
        }
        else {
          FUN_004dc791(1);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < UVar1);
  }
  return;
}

