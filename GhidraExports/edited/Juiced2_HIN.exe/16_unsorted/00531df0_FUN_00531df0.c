// FUN_00531df0 at 00531df0

void FUN_00531df0(void)

{
  int iVar1;
  uint uVar2;
  int in_EAX;
  undefined4 *unaff_ESI;
  
  uVar2 = in_EAX - (int)unaff_ESI;
  while (4 < (int)(uVar2 & 0xfffffffc)) {
    iVar1 = *(int *)((int)unaff_ESI + (uVar2 - 4));
    *(undefined4 *)((int)unaff_ESI + (uVar2 - 4)) = *unaff_ESI;
    FUN_00531ea0((void *)0x0,(void *)((int)(uVar2 - 4) >> 2),iVar1);
    uVar2 = uVar2 - 4;
  }
  return;
}

