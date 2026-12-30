// FUN_008c7fd5 at 008c7fd5

void __fastcall FUN_008c7fd5(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int local_5c;
  undefined1 local_58 [56];
  int local_20 [6];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_009797f9(0x50,local_58);
  if (iVar1 != 0) {
    memset(local_58,0,0x50);
  }
  piVar2 = param_1 + 4;
  if (*piVar2 != 0 || param_1[5] != 0) {
    if (param_1[6] != 0) {
      FUN_008c7c65(piVar2,0);
    }
    iVar1 = 2;
    bVar4 = true;
    piVar3 = local_20;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *piVar2 == *piVar3;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (bVar4);
    if (!bVar4) {
      FUN_004d3b07(param_1 + 4);
    }
    param_1[4] = 0;
    param_1[5] = 0;
  }
  if (param_1[6] != 0) {
    FUN_009aed48(param_1[6],&local_5c);
    if ((local_5c != 2) && (local_5c != 3)) {
      FUN_009aec77(param_1[6],1);
    }
    if (param_1[3] != 0) {
      FUN_008c7c65(local_20,0);
    }
    FUN_009aece3(param_1[6]);
  }
  *param_1 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  FUN_0045228a();
  return;
}

