// FUN_0063d990 at 0063d990

void FUN_0063d990(int *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int *unaff_ESI;
  undefined8 in_stack_00000024;
  undefined8 in_stack_0000002c;
  
  *(undefined8 *)unaff_ESI = in_stack_00000024;
  *(undefined8 *)(unaff_ESI + 2) = in_stack_0000002c;
  while (param_1 != param_5) {
    if ((int *)*unaff_ESI != (int *)0x0) {
      iVar1 = *param_1;
      *(int *)*unaff_ESI = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      }
    }
    param_1 = param_1 + 1;
    if (param_1 == param_3) {
      param_1 = *(int **)(param_4 + 4);
      param_4 = param_4 + 4;
      param_3 = param_1 + 0x20;
    }
    *unaff_ESI = *unaff_ESI + 4;
    if (*unaff_ESI == unaff_ESI[2]) {
      iVar1 = unaff_ESI[3];
      unaff_ESI[3] = iVar1 + 4;
      iVar1 = *(int *)(iVar1 + 4);
      unaff_ESI[1] = iVar1;
      unaff_ESI[2] = iVar1 + 0x80;
      *unaff_ESI = iVar1;
    }
  }
  return;
}

