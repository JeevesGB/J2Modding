// FUN_006a3810 at 006a3810

int FUN_006a3810(void)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int in_EAX;
  uint uVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int local_8;
  
  local_8 = *(int *)(in_EAX + -4) + -1;
  if (-1 < local_8) {
    puVar6 = (undefined4 *)(in_EAX + *(int *)(in_EAX + -4) * 8 + 4);
    do {
      iVar2 = puVar6[-2];
      puVar6 = puVar6 + -2;
      if (iVar2 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
        lpAddend = (uint *)(piVar1 + 1);
        uVar4 = InterlockedDecrement((LONG *)lpAddend);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          LVar5 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
          if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
            uVar4 = *lpAddend;
            pcVar3 = *(code **)(*piVar1 + 8);
            *lpAddend = 0xd0d0d0d0;
            (*pcVar3)(~(uVar4 >> 0x1f) & 1);
          }
        }
        *puVar6 = 0;
      }
      local_8 = local_8 + -1;
    } while (-1 < local_8);
  }
  FUN_0056e3b0(in_EAX + -4);
  return in_EAX + -4;
}

