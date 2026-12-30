// FUN_005eac10 at 005eac10

int FUN_005eac10(void)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int in_EAX;
  uint uVar5;
  LONG LVar6;
  undefined4 *puVar7;
  
  iVar2 = *(int *)(in_EAX + -4);
  puVar7 = (undefined4 *)(in_EAX + iVar2 * 4);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    iVar3 = puVar7[-1];
    puVar7 = puVar7 + -1;
    if (iVar3 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
      lpAddend = (uint *)(piVar1 + 1);
      uVar5 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *lpAddend;
          pcVar4 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar4)(~(uVar5 >> 0x1f) & 1);
        }
      }
      *puVar7 = 0;
    }
  }
  FUN_0056e3b0(in_EAX + -4);
  return in_EAX + -4;
}

