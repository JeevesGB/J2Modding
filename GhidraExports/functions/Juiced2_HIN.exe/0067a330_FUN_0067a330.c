// FUN_0067a330 at 0067a330

void FUN_0067a330(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  
  iVar4 = 0;
  if (0 < *(int *)(unaff_ESI + 0x1c)) {
    iVar3 = 0;
    do {
      iVar1 = FUN_00679b80(param_1[10],*(byte **)(iVar3 + 0x30 + *(int *)(unaff_ESI + 0x24)));
      *(int *)(iVar3 + 0x34 + *(int *)(unaff_ESI + 0x24)) = iVar1;
      if (*(int *)(iVar3 + 0x34 + *(int *)(unaff_ESI + 0x24)) == 0) {
        FUN_004320d2();
        DebugBreak();
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x50;
    } while (iVar4 < *(int *)(unaff_ESI + 0x1c));
  }
  if ((param_1 != (int *)0x0) && (uVar2 = InterlockedDecrement(param_1 + 1), (uVar2 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*param_1 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

