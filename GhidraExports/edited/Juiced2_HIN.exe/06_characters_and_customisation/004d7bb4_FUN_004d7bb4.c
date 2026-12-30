// FUN_004d7bb4 at 004d7bb4

undefined4 FUN_004d7bb4(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x148);
  if (DAT_00772c0c == '\x19') {
    iVar3 = param_1;
    piVar1 = (int *)FUN_004d728b();
    iVar2 = FUN_004d72cc(piVar1,iVar3,iVar2);
    if (iVar2 == 4) {
      iVar2 = FUN_004d1876();
      FUN_004d1eda(iVar2);
    }
    else {
      if (iVar2 != 0xc) {
        return 1;
      }
      iVar2 = FUN_004d1876();
      FUN_004d1e33(extraout_ECX,iVar2);
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
  }
  return 1;
}

