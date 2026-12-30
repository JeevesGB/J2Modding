// FUN_0062b870 at 0062b870

void __fastcall FUN_0062b870(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  piVar1 = *(int **)(in_EAX + 0x20);
  piVar4 = *(int **)(in_EAX + 0x1c);
  piVar6 = piVar1;
  if (piVar4 != piVar1) {
    do {
      if (*(int *)(*piVar4 + 0x74) == *(int *)(param_2 + 4)) {
        piVar6 = piVar4;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar1);
  }
  if (piVar6 != piVar1) {
    iVar2 = *piVar6;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x74);
      if (iVar3 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
        uVar5 = InterlockedDecrement(piVar1 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
        *(undefined4 *)(iVar2 + 0x74) = 0;
      }
      FUN_0056e3b0(iVar2);
    }
    FUN_005cea60(piVar6 + 1,piVar6);
  }
  return;
}

