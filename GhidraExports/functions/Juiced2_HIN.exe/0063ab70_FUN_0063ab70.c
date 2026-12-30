// FUN_0063ab70 at 0063ab70

void __fastcall FUN_0063ab70(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_EAX;
  int *piVar4;
  undefined4 uVar5;
  
  uVar1 = *in_EAX;
  iVar2 = in_EAX[1];
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
  }
  if ((uint)(*(int *)(param_1 + 0x24) - (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x20) >> 2))
      < 2) {
    FUN_0063b3b0(1,0);
  }
  piVar4 = FUN_00571db0();
  uVar5 = FUN_0056e300(0x80,0x10,0,0,piVar4);
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4) = uVar5;
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = uVar1;
    puVar3[1] = iVar2;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
  }
  piVar4 = (int *)(*(int *)(param_1 + 0x1c) + 4);
  *(int **)(param_1 + 0x1c) = piVar4;
  iVar2 = *piVar4;
  *(int *)(param_1 + 0x14) = iVar2;
  *(int *)(param_1 + 0x18) = iVar2 + 0x80;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x14);
  FUN_0059f710();
  return;
}

