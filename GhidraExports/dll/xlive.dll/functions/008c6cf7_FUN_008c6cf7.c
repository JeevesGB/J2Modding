// FUN_008c6cf7 at 008c6cf7

void FUN_008c6cf7(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 local_f4 [16];
  int aiStack_e4 [56];
  
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  memset(local_f4,0,0xf0);
  FUN_008c6c10(local_f4);
  uVar4 = 0;
  piVar3 = aiStack_e4 + 6;
  do {
    if (piVar3[-10] == 1) {
      iVar1 = *piVar3;
      if ((((iVar1 == 5) || (iVar1 == 7)) || (iVar1 == 1)) || (iVar1 == 3)) {
        iVar1 = aiStack_e4[uVar4 * 0xc];
        iVar2 = aiStack_e4[uVar4 * 0xc + 1];
        *param_1 = 1;
        param_1[2] = iVar1;
        param_1[3] = iVar2;
        return;
      }
    }
    else if ((piVar3[-10] == 3) && (piVar3[-8] == 0)) {
      *param_1 = 3;
      return;
    }
    uVar4 = uVar4 + 1;
    piVar3 = piVar3 + 0xc;
    if (4 < uVar4) {
      return;
    }
  } while( true );
}

