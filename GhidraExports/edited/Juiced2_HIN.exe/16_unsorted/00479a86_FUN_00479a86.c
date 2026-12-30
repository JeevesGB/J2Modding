// FUN_00479a86 at 00479a86

void FUN_00479a86(void)

{
  int iVar1;
  void *unaff_ESI;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0x2548;
  do {
    if (*(short *)(iVar2 + *(int *)((int)unaff_ESI + 0x910)) == -2) {
      FUN_004796ca(unaff_ESI,iVar1,0,(char *)0x0);
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 2;
  } while (iVar2 < 0x2586);
  *(undefined4 *)(*(int *)((int)unaff_ESI + 0x910) + 0x25c0) = 0xffffffff;
  FUN_00470ec0(0.0);
  FUN_00470ec0(0.0);
  FUN_00470ec0(0.0);
  FUN_00470ec0(0.0);
  *(undefined4 *)((int)unaff_ESI + 0xb3c) = DAT_0078baf0;
  return;
}

