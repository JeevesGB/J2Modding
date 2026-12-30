// FUN_00415001 at 00415001

void FUN_00415001(void)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  
  iVar2 = *(int *)(in_EAX + 0x660) - *(int *)(in_EAX + 0x65c) >> 2;
  local_10 = 0;
  if (0 < iVar2) {
    do {
      piVar1 = (int *)(*(int *)(in_EAX + 0x65c) + local_10 * 4);
      if (*piVar1 != 0) {
        iVar3 = *piVar1;
        if (iVar3 != 0) {
          FUN_0040d87e();
          FUN_0056e3b0(iVar3);
        }
        *(undefined4 *)(*(int *)(in_EAX + 0x65c) + local_10 * 4) = 0;
      }
      local_10 = local_10 + 1;
    } while (local_10 < iVar2);
  }
  iVar2 = *(int *)(in_EAX + 0x65c);
  *(int *)(in_EAX + 0x660) = iVar2;
  if (iVar2 != 0) {
    FUN_0056e3b0(iVar2);
  }
  *(undefined4 *)(in_EAX + 0x65c) = 0;
  *(undefined4 *)(in_EAX + 0x664) = 0;
  *(int *)(in_EAX + 0x660) = 0;
  iVar3 = 0;
  iVar2 = DAT_007a14e0 - DAT_007a14dc >> 2;
  if (0 < iVar2) {
    do {
      piVar1 = (int *)(DAT_007a14dc + iVar3 * 4);
      if (*piVar1 != 0) {
        FUN_0056e3b0(*piVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_004c08fa();
  iVar3 = 0;
  iVar2 = DAT_007a4324 - DAT_007a4320 >> 2;
  if (0 < iVar2) {
    do {
      piVar1 = (int *)(DAT_007a4320 + iVar3 * 4);
      if (*piVar1 != 0) {
        FUN_0056e3b0(*piVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_004c08fa();
  iVar2 = FUN_00426119();
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar2 + 0x10);
  return;
}

