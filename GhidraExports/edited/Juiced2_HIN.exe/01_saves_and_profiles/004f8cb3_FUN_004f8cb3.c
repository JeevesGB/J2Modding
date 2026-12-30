// FUN_004f8cb3 at 004f8cb3

void FUN_004f8cb3(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  
  piVar2 = param_1;
  for (pcVar6 = (char *)param_1[0x14]; pcVar6 != (char *)param_1[0x15]; pcVar6 = pcVar6 + 0x84) {
    FUN_004f8d3f(param_1,pcVar6);
  }
  do {
    param_1 = (int *)piVar2[0x14];
    piVar1 = (int *)piVar2[0x15];
    while( true ) {
      if (param_1 == piVar1) {
        return;
      }
      if (1.0 <= (float)param_1[0xd]) break;
      param_1 = param_1 + 0x21;
    }
    piVar5 = param_1 + 0x21;
    iVar3 = (int)piVar5 - (int)param_1;
    if (piVar5 != piVar1) {
      do {
        if (param_1 != (int *)0x0) {
          piVar7 = piVar5;
          piVar8 = param_1;
          for (iVar4 = 0x21; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar8 = *piVar7;
            piVar7 = piVar7 + 1;
            piVar8 = piVar8 + 1;
          }
        }
        piVar5 = piVar5 + 0x21;
        param_1 = param_1 + 0x21;
      } while (piVar5 != (int *)piVar2[0x15]);
    }
    piVar2[0x15] = (int)(piVar1 + (iVar3 / 0x84) * -0x21);
  } while( true );
}

