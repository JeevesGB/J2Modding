// FUN_008e0a71 at 008e0a71

void __thiscall FUN_008e0a71(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  FUN_008db9c9();
  uVar3 = 0;
  piVar2 = (int *)(param_1 + 0x15248);
  while (((piVar1 = (int *)*piVar2, piVar1 == (int *)0x0 || (*piVar1 != param_2)) ||
         (piVar1[1] != param_3))) {
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 1;
    if (3 < uVar3) {
LAB_008e0ab2:
      FUN_008db9d3();
      return;
    }
  }
  FUN_008e0a1b(uVar3);
  goto LAB_008e0ab2;
}

