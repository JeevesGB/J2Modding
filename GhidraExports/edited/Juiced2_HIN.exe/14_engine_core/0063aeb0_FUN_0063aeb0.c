// FUN_0063aeb0 at 0063aeb0

void __fastcall FUN_0063aeb0(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar1 = *in_EAX;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  if ((uint)(*(int *)(param_1 + 0x24) - (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x20) >> 2))
      < 2) {
    FUN_0063b3b0(1,0);
  }
  piVar3 = FUN_00571db0();
  uVar4 = FUN_0056e300(0x80,0x10,0,0,piVar3);
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4) = uVar4;
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) = iVar1, iVar1 != 0))
  {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  piVar3 = (int *)(*(int *)(param_1 + 0x1c) + 4);
  *(int **)(param_1 + 0x1c) = piVar3;
  iVar2 = *piVar3;
  *(int *)(param_1 + 0x14) = iVar2;
  *(int *)(param_1 + 0x18) = iVar2 + 0x80;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x14);
  if (iVar1 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar5 = InterlockedDecrement(piVar3 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

