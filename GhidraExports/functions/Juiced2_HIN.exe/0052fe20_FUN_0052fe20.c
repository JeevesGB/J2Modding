// FUN_0052fe20 at 0052fe20

void __fastcall FUN_0052fe20(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (DAT_007a0ad4 != 0) {
    piVar1 = (int *)*DAT_007a0ae8;
    piVar4 = (int *)*piVar1;
    if (piVar4 != piVar1) {
      while (piVar4[2] != param_2) {
        piVar4 = (int *)*piVar4;
        if (piVar4 == piVar1) {
          return;
        }
      }
      piVar1 = (int *)piVar4[1];
      iVar2 = *piVar4;
      *piVar1 = iVar2;
      *(int **)(iVar2 + 4) = piVar1;
      FUN_0056e3b0((int)piVar4);
      piVar1 = DAT_007a0ae4;
      uVar3 = InterlockedDecrement(DAT_007a0ae4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

