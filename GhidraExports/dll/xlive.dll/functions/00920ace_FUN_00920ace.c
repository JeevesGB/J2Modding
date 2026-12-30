// FUN_00920ace at 00920ace

undefined4 __fastcall FUN_00920ace(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar4 = iVar1;
  iVar3 = iVar1;
  do {
    if (*(float *)(iVar3 + 8) < *(float *)(iVar4 + 8)) {
      iVar4 = iVar3;
    }
    iVar3 = *(int *)(iVar3 + 0x10);
  } while (iVar3 != iVar1);
  iVar3 = *(int *)(iVar4 + 0x14);
  if (iVar4 == iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
  }
  cVar2 = FUN_0091d57e(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),
                       *(undefined4 *)(*(int *)(iVar4 + 0x10) + 4),
                       *(undefined4 *)(*(int *)(iVar4 + 0x10) + 8),*(undefined4 *)(iVar3 + 4),
                       *(undefined4 *)(iVar3 + 8));
  if (cVar2 == '\0') {
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  return *(undefined4 *)(param_1 + 0x18);
}

