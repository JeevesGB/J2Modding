// FUN_005a8e50 at 005a8e50

void __fastcall FUN_005a8e50(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_EAX;
  int *piVar3;
  undefined4 uVar4;
  
  uVar1 = *in_EAX;
  if ((uint)(*(int *)(param_1 + 0x24) - (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x20) >> 2))
      < 2) {
    FUN_005a8f10();
  }
  piVar3 = FUN_00571db0();
  uVar4 = FUN_0056e300(0x80,0x10,0,0,piVar3);
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4) = uVar4;
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x10) = uVar1;
  }
  piVar3 = (int *)(*(int *)(param_1 + 0x1c) + 4);
  *(int **)(param_1 + 0x1c) = piVar3;
  iVar2 = *piVar3;
  *(int *)(param_1 + 0x14) = iVar2;
  *(int *)(param_1 + 0x18) = iVar2 + 0x80;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x14);
  return;
}

