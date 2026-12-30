// FUN_005dc650 at 005dc650

void FUN_005dc650(void)

{
  uint *puVar1;
  int *piVar2;
  int *in_EAX;
  int iVar3;
  int *piVar4;
  undefined4 *unaff_ESI;
  
  piVar2 = (int *)*in_EAX;
  if (((piVar2 == (int *)0x0) || (piVar4 = piVar2 + -2, piVar4 == (int *)0x0)) ||
     (iVar3 = FUN_0056f040(*(int *)(*piVar2 + 4) + 8 + (int)piVar4), iVar3 == 0)) {
    piVar4 = (int *)0x0;
  }
  if (piVar4 != (int *)0x0) {
    puVar1 = (uint *)(*(int *)(piVar4[2] + 4) + 0xc + (int)piVar4);
    if ((*(uint *)(*(int *)(piVar4[2] + 4) + 0xc + (int)piVar4) & 0x40000000) != 0) {
      FUN_0059cbf0();
      *unaff_ESI = 0;
      return;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = piVar4;
  return;
}

