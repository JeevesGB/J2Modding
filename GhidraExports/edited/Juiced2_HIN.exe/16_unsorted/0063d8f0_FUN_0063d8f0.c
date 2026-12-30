// FUN_0063d8f0 at 0063d8f0

void FUN_0063d8f0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_ESI;
  undefined8 in_stack_00000024;
  undefined8 in_stack_0000002c;
  
  *(undefined8 *)unaff_ESI = in_stack_00000024;
  *(undefined8 *)(unaff_ESI + 2) = in_stack_0000002c;
  while (param_1 != param_5) {
    puVar1 = (undefined4 *)*unaff_ESI;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      iVar2 = param_1[1];
      puVar1[1] = iVar2;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
    }
    param_1 = param_1 + 2;
    if (param_1 == param_3) {
      param_1 = *(undefined4 **)(param_4 + 4);
      param_4 = param_4 + 4;
      param_3 = param_1 + 0x20;
    }
    *unaff_ESI = *unaff_ESI + 8;
    if (*unaff_ESI == unaff_ESI[2]) {
      iVar2 = unaff_ESI[3];
      unaff_ESI[3] = iVar2 + 4;
      iVar2 = *(int *)(iVar2 + 4);
      unaff_ESI[1] = iVar2;
      unaff_ESI[2] = iVar2 + 0x80;
      *unaff_ESI = iVar2;
    }
  }
  return;
}

