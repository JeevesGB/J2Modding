// FUN_00690710 at 00690710

void FUN_00690710(uint param_1,int *param_2,undefined8 *param_3)

{
  uint in_EAX;
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 < in_EAX) {
    uVar4 = (param_2[1] - *param_2) / 0xc;
    if (uVar4 < in_EAX) {
      FUN_00691d50();
      uVar4 = uVar4 + 1;
    }
    iVar1 = uVar4 - 1;
    if ((int)param_1 < iVar1) {
      iVar3 = iVar1 * 0xc;
      iVar1 = iVar1 - param_1;
      do {
        puVar2 = (undefined8 *)(*param_2 + iVar3);
        *puVar2 = *(undefined8 *)(*param_2 + -0xc + iVar3);
        iVar3 = iVar3 + -0xc;
        iVar1 = iVar1 + -1;
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((int)puVar2 + -4);
      } while (iVar1 != 0);
    }
    puVar2 = (undefined8 *)(*param_2 + param_1 * 0xc);
    *puVar2 = *param_3;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_3 + 1);
  }
  return;
}

