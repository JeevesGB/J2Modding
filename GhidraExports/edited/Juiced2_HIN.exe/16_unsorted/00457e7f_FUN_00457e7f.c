// FUN_00457e7f at 00457e7f

void FUN_00457e7f(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *unaff_ESI;
  uint uVar4;
  
  iVar3 = 0;
  if (unaff_ESI[0xe] != 0) {
    uVar4 = 0;
    iVar1 = (**(code **)(*unaff_ESI + 0x68))();
    if (iVar1 != 0) {
      do {
        _memset((void *)(unaff_ESI[0xe] + iVar3),0xff,0x80);
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 0x84;
        uVar2 = (**(code **)(*unaff_ESI + 0x68))();
      } while (uVar4 < uVar2);
    }
  }
  return;
}

