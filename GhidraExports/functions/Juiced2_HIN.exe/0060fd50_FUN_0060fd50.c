// FUN_0060fd50 at 0060fd50

int FUN_0060fd50(void)

{
  uint *lpAddend;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int in_EAX;
  uint uVar4;
  LONG LVar5;
  undefined4 *puVar6;
  
  iVar1 = *(int *)(in_EAX + -4);
  puVar6 = (undefined4 *)(in_EAX + iVar1 * 4);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = (int *)puVar6[-1];
    puVar6 = puVar6 + -1;
    if (piVar2 != (int *)0x0) {
      lpAddend = (uint *)(piVar2 + 1);
      uVar4 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *lpAddend;
          pcVar3 = *(code **)(*piVar2 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar3)(~(uVar4 >> 0x1f) & 1);
        }
      }
      *puVar6 = 0;
    }
  }
  FUN_0056e3b0(in_EAX + -4);
  return in_EAX + -4;
}

