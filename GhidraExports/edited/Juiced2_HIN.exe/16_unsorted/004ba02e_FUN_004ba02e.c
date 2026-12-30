// FUN_004ba02e at 004ba02e

void FUN_004ba02e(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  
  if (*(int *)(unaff_EDI + 0x58) != 0) {
    (**(code **)(**(int **)(unaff_EDI + 0x5c) + 0x28))();
    piVar2 = *(int **)(unaff_EDI + 0x58);
    FUN_0047ef5a((int)(piVar2 + 0x36));
    fVar4 = (float10)(**(code **)(**(int **)(unaff_EDI + 0x58) + 0x28))();
    iVar1 = *(int *)(unaff_EDI + 0x30);
    fVar5 = (float10)(**(code **)(**(int **)(unaff_EDI + 0x5c) + 0x18))();
    iVar3 = *piVar2;
    fVar4 = (float10)(**(code **)(**(int **)(unaff_EDI + 0x58) + 0x14))
                               ((float)(fVar5 + (float10)(float)(fVar4 * (float10)iVar1)));
    (**(code **)(iVar3 + 0x10))((float)fVar4);
  }
  return;
}

