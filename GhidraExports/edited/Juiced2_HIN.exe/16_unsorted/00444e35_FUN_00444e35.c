// FUN_00444e35 at 00444e35

int * FUN_00444e35(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  byte *unaff_EDI;
  int local_28 [4];
  int local_18 [5];
  
  piVar2 = param_1;
  piVar1 = (int *)*param_1;
  piVar6 = piVar1;
  if ((int *)piVar1[1] != (int *)0x0) {
    piVar3 = (int *)piVar1[1];
    do {
      if (*(byte *)(piVar3 + 4) < *unaff_EDI) {
        piVar4 = (int *)piVar3[3];
      }
      else {
        piVar4 = (int *)piVar3[2];
        piVar6 = piVar3;
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
  }
  if ((piVar6 == piVar1) || (*unaff_EDI < *(byte *)(piVar6 + 4))) {
    puVar5 = FUN_0040c3c2(local_18);
    FUN_0042a38b(local_28,puVar5);
    FUN_00445295(piVar2,&param_1,(char *)piVar6);
    piVar6 = param_1;
    if (local_28[0] != 0) {
      FUN_0056e3b0(local_28[0]);
    }
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
  }
  return piVar6 + 5;
}

