// FUN_0057b3c0 at 0057b3c0

int FUN_0057b3c0(void)

{
  int iVar1;
  int *piVar2;
  char *in_EAX;
  int iVar3;
  int *piVar4;
  void *in_ECX;
  uint uVar5;
  
  iVar3 = FUN_0057af60(in_ECX,in_EAX,0xffffffff);
  piVar4 = FUN_0057b870();
  iVar1 = piVar4[2];
  if (piVar4[1] == *piVar4 + iVar1 * 4) {
    uVar5 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    FUN_005ceab0(uVar5);
  }
  piVar2 = (int *)piVar4[1];
  piVar4[1] = (int)(piVar2 + 1);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
  }
  return iVar3;
}

