// FUN_00986ca2 at 00986ca2

undefined4 FUN_00986ca2(int param_1)

{
  code *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char local_80 [104];
  undefined4 uStack_18;
  
  uVar5 = 0;
  if (param_1 == 0) {
    return 0;
  }
  pcVar2 = (char *)FUN_0046f664();
  _sprintf(local_80,pcVar2);
  pcVar1 = DAT_00cc7596;
  iVar3 = (*DAT_00cc7596)(local_80,0xc0000000,3,0);
  if ((iVar3 == -1) && (iVar3 = (*pcVar1)(&stack0xffffff64,0x80000000,3,0,3,0x80,0), iVar3 == -1)) {
    iVar3 = FUN_004756fb(0);
    if (iVar3 != 0) {
      pcVar2 = (char *)FUN_0046f664(&DAT_00cb17c4,uStack_18);
      _sprintf(&stack0xffffff64,pcVar2);
      iVar3 = (*pcVar1)(&stack0xffffff64,0xc0000000,3,0,3,0x80,0);
      if (iVar3 != -1) goto LAB_00986db3;
    }
    iVar3 = FUN_004756fb(0);
    if (iVar3 != 0) {
      pcVar2 = (char *)FUN_0046f664(&DAT_00cb17c4,uStack_18);
      _sprintf(&stack0xffffff64,pcVar2);
      iVar3 = (*pcVar1)(&stack0xffffff64,0x80000000,3,0,3,0x80,0);
      if (iVar3 != -1) goto LAB_00986db3;
    }
    uVar5 = 0;
  }
  else {
LAB_00986db3:
    iVar4 = (*DAT_00cc75ae)(iVar3,0x220000,0,0,0,0,&stack0xffffff60,0);
    if ((iVar4 != 0) || (iVar4 = (*DAT_00cc7492)(), iVar4 == 0x57)) {
      uVar5 = 1;
    }
    (*DAT_00cc74aa)(iVar3);
  }
  return uVar5;
}

