// FUN_00af375d at 00af375d

int FUN_00af375d(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = FUN_00aee3b7(&DAT_0041a8fc);
  uVar1 = FUN_0051f983(uVar1);
  uVar2 = FUN_00aee3b7(&PTR_DAT_0041b05c);
  pcVar3 = (code *)switchD_00483135::caseD_fffffffd(uVar1,uVar2);
  iVar5 = 0;
  if (pcVar3 == (code *)0x0) {
    iVar5 = -1;
  }
  else {
    iVar4 = (*pcVar3)(0xc);
    if (iVar4 != 0) {
      iVar5 = 2;
    }
    iVar4 = (*pcVar3)(9);
    if (iVar4 != 0) {
      iVar5 = iVar5 + 0x100;
    }
  }
  return iVar5;
}

