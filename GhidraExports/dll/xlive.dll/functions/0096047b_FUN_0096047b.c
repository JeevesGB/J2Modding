// FUN_0096047b at 0096047b

undefined4 __thiscall FUN_0096047b(undefined4 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  
  if ((((param_1[0x17] == 0) || ((param_1[0x25] & 1) == 0)) || ((param_1[0x25] & 2) == 0)) ||
     (iVar4 = FUN_0095324e(*param_1), iVar4 == 0)) {
    return 0x8000ffff;
  }
  cVar3 = FUN_00957a16();
  if (cVar3 != '\0') {
    return 0x80070019;
  }
  if (param_2 == 0) {
    fVar1 = (float)(int)param_1[0x22];
    if ((int)param_1[0x22] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = (float)param_1[0x27] - fVar1;
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    param_1[0x28] = fVar1;
    param_1[0x27] = fVar1;
    param_1[0x2a] = 0xbf800000;
    cVar3 = FUN_00957a16();
    param_1[0xb] = (uint)(cVar3 == '\0');
    goto LAB_009605bf;
  }
  if ((*(byte *)(param_1 + 0x25) & 4) == 0) {
    fVar1 = (float)(int)param_1[0x22];
    if ((int)param_1[0x22] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)param_1[0x28] - fVar1;
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    param_1[0x28] = fVar2;
    fVar1 = -fVar1;
LAB_009605ab:
    param_1[0x2a] = fVar1;
  }
  else {
    param_1[0x28] = 0;
    fVar1 = (float)param_1[0x2a];
    if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
      fVar1 = (float)(int)param_1[0x22];
      if ((int)param_1[0x22] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar1 = fVar1 * -(float)param_1[0x2b];
      goto LAB_009605ab;
    }
  }
  FUN_00957aaa();
  param_1[0xb] = 2;
LAB_009605bf:
  FUN_00957952(param_1 + 9);
  param_1[0xf] = 1;
  FUN_00957952(param_1 + 0xd);
  uVar5 = FUN_0095dbe7();
  return uVar5;
}

