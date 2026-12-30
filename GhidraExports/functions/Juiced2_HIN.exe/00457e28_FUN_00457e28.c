// FUN_00457e28 at 00457e28

void FUN_00457e28(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *unaff_ESI;
  
  uVar3 = 0;
  if ((unaff_ESI[0xe] != 0) && (iVar1 = (**(code **)(*unaff_ESI + 0x68))(), iVar1 != 0)) {
    iVar1 = 0;
    do {
      _memset((void *)(unaff_ESI[0xe] + iVar1),0xff,0x80);
      *(undefined4 *)(iVar1 + 0x80 + unaff_ESI[0xe]) = 0x477a0000;
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + 0x84;
      uVar2 = (**(code **)(*unaff_ESI + 0x68))();
    } while (uVar3 < uVar2);
  }
  return;
}

