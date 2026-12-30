// FUN_004db85b at 004db85b

void __thiscall
FUN_004db85b(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_18[0] = param_2;
  local_18[1] = param_3;
  local_18[2] = param_4;
  local_18[3] = param_5;
  iVar1 = 4;
  bVar4 = true;
  piVar2 = local_18;
  piVar3 = &DAT_004522cc;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *piVar2 == *piVar3;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (bVar4);
  if (!bVar4) {
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar1 = 4;
      bVar4 = true;
      piVar2 = (int *)(param_1 + 0x7c);
      piVar3 = local_18;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *piVar2 == *piVar3;
        piVar2 = piVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (bVar4);
      if (bVar4) goto LAB_004db906;
    }
    iVar1 = 4;
    bVar4 = true;
    piVar2 = (int *)(param_1 + 0x7c);
    piVar3 = local_18;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *piVar2 == *piVar3;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (bVar4);
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_004db6d0();
    }
    *(int *)(param_1 + 0x7c) = local_18[0];
    *(int *)(param_1 + 0x80) = local_18[1];
    *(int *)(param_1 + 0x84) = local_18[2];
    *(int *)(param_1 + 0x88) = local_18[3];
    if (((*(int *)(param_1 + 0x10) != 0) && (iVar1 = FUN_004db752(), iVar1 == 0)) && (bVar4)) {
      FUN_004daf49();
    }
  }
LAB_004db906:
  FUN_0045228a();
  return;
}

