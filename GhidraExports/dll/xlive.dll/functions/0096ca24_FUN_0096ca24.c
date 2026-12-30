// FUN_0096ca24 at 0096ca24

undefined4 __thiscall FUN_0096ca24(undefined4 *param_1,int param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_0093a0ae(DAT_00a6b0ac);
  if (iVar3 != 0) {
    *(undefined4 *)(param_2 + 8) = 1;
    return 0;
  }
  iVar3 = *(int *)(param_2 + 0x10);
  if (param_1[0x17] == 0) {
    return 0;
  }
  if ((param_1[0x25] & 1) == 0) {
    return 0;
  }
  if ((param_1[0x25] & 2) == 0) {
    return 0;
  }
  iVar4 = FUN_0095324e(*param_1);
  if (iVar4 == 0) {
    return 0;
  }
  iVar3 = (*(int *)(iVar3 + 8) / 0x78) * -3;
  if (iVar3 < 0) {
    cVar2 = FUN_00957a16();
    if (cVar2 != '\0') {
      return 0;
    }
    fVar1 = (float)-(param_1[0x22] * iVar3);
    if (-(param_1[0x22] * iVar3) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = (float)param_1[0x27] - fVar1;
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    param_1[0x28] = fVar1;
    param_1[0x27] = fVar1;
    param_1[0x2a] = 0xbf800000;
    cVar2 = FUN_00957a16();
    param_1[0xb] = (uint)(cVar2 == '\0');
    FUN_00957952(param_1 + 9);
    param_1[0xf] = 1;
    param_1 = param_1 + 0xd;
  }
  else {
    if (iVar3 < 1) goto LAB_0096cbbe;
    cVar2 = FUN_00957a41();
    if (cVar2 != '\0') {
      return 0;
    }
    fVar1 = (float)(param_1[0x22] * iVar3);
    if (param_1[0x22] * iVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 + (float)param_1[0x27];
    if ((float)param_1[0x29] < fVar1) {
      fVar1 = (float)param_1[0x29];
    }
    param_1[0x28] = fVar1;
    param_1[0x27] = fVar1;
    param_1[0x2a] = 0x3f800000;
    cVar2 = FUN_00957a41();
    param_1[0xf] = (uint)(cVar2 == '\0');
    FUN_00957952(param_1 + 0xd);
    param_1[0xb] = 1;
    param_1 = param_1 + 9;
  }
  FUN_00957952(param_1);
  FUN_0095dbe7();
LAB_0096cbbe:
  *(undefined4 *)(param_2 + 8) = 1;
  return 0;
}

