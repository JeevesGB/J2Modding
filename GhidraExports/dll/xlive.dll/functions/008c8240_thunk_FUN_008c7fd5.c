// thunk_FUN_008c7fd5 at 008c8240

void __fastcall thunk_FUN_008c7fd5(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int iStack_5c;
  undefined1 auStack_58 [56];
  int aiStack_20 [6];
  uint uStack_8;
  
  uStack_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_009797f9(0x50,auStack_58);
  if (iVar1 != 0) {
    memset(auStack_58,0,0x50);
  }
  piVar2 = param_1 + 4;
  if (*piVar2 != 0 || param_1[5] != 0) {
    if (param_1[6] != 0) {
      FUN_008c7c65(piVar2,0);
    }
    iVar1 = 2;
    bVar4 = true;
    piVar3 = aiStack_20;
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
    FUN_009aed48(param_1[6],&iStack_5c);
    if ((iStack_5c != 2) && (iStack_5c != 3)) {
      FUN_009aec77(param_1[6],1);
    }
    if (param_1[3] != 0) {
      FUN_008c7c65(aiStack_20,0);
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

