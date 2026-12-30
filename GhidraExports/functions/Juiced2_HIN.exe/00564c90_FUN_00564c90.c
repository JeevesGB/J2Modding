// FUN_00564c90 at 00564c90

void FUN_00564c90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  bool bVar2;
  
  if (*(int *)(param_1 + 0x1c4) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0x1c4));
  }
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar1 = FUN_0057c460();
  if (bVar2) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  puVar1 = (undefined4 *)FUN_0056e300(0x2c,0x10,0,0,puVar1);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x1c4) = 0;
    return;
  }
  puVar1[1] = param_3;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  puVar1[4] = param_5;
  puVar1[5] = param_6;
  puVar1[7] = 0;
  puVar1[8] = 0;
  *puVar1 = param_2;
  puVar1[6] = 1;
  puVar1[9] = 0x3f800000;
  puVar1[10] = 0x3f800000;
  *(undefined4 **)(param_1 + 0x1c4) = puVar1;
  return;
}

