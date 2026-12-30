// FUN_008a2038 at 008a2038

void FUN_008a2038(undefined4 param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  void *unaff_EBX;
  uint local_c;
  int local_8;
  
  memset(unaff_EBX,0,0x74);
  do {
    iVar3 = FUN_008a1f7a(param_1,&local_c);
    if (iVar3 == 0) {
      return;
    }
    if (0x1c < local_c) {
      return;
    }
    lVar2 = (ulonglong)(local_8 + 1) * 2;
    iVar3 = FUN_00543191(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
    if (iVar3 == 0) {
      return;
    }
    piVar1 = (int *)((int)unaff_EBX + local_c * 4);
    if (*piVar1 != 0) {
      FUN_005431b5(*piVar1);
    }
    *(int *)((int)unaff_EBX + local_c * 4) = iVar3;
    *(undefined2 *)(iVar3 + local_8 * 2) = 0;
    iVar3 = FUN_008a1f7a(param_1,iVar3);
  } while (iVar3 != 0);
  return;
}

