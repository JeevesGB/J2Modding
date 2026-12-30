// FUN_008c0707 at 008c0707

void __fastcall FUN_008c0707(uint *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(-(uint)((uint *)*param_1 != param_1) & *param_1);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    piVar2 = (int *)piVar2[1];
    *piVar2 = iVar1;
    *(int **)(iVar1 + 4) = piVar2;
  }
  return;
}

