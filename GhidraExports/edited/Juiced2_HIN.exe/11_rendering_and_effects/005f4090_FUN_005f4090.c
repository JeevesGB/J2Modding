// FUN_005f4090 at 005f4090

bool __fastcall FUN_005f4090(byte *param_1)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0x10;
  pbVar2 = (byte *)&DAT_0079a5c0;
  do {
    if (*(int *)param_1 != *(int *)pbVar2) goto LAB_005f40b8;
    uVar3 = uVar3 - 4;
    pbVar2 = pbVar2 + 4;
    param_1 = param_1 + 4;
  } while (3 < uVar3);
  if (uVar3 == 0) {
LAB_005f411f:
    bVar1 = false;
  }
  else {
LAB_005f40b8:
    iVar4 = (uint)*param_1 - (uint)*pbVar2;
    if (iVar4 == 0) {
      if (uVar3 == 1) goto LAB_005f411f;
      iVar4 = (uint)param_1[1] - (uint)pbVar2[1];
      if (iVar4 == 0) {
        if (uVar3 == 2) goto LAB_005f411f;
        iVar4 = (uint)param_1[2] - (uint)pbVar2[2];
        if (iVar4 == 0) {
          if ((uVar3 == 3) || (iVar4 = (uint)param_1[3] - (uint)pbVar2[3], iVar4 == 0))
          goto LAB_005f411f;
        }
      }
    }
    bVar1 = true;
    if (iVar4 < 1) {
      return false;
    }
  }
  return !bVar1;
}

