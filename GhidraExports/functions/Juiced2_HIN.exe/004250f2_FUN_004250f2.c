// FUN_004250f2 at 004250f2

void FUN_004250f2(int param_1)

{
  int *in_EAX;
  uint *puVar1;
  int extraout_ECX;
  int iVar2;
  int extraout_EDX;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int local_8;
  
  local_8 = 0;
  iVar2 = in_EAX[param_1 * 0x92 + 0x11];
  if (0 < *in_EAX) {
    piVar4 = in_EAX + 0x2482;
    do {
      if ((uint *)*piVar4 != (uint *)0x0) {
        puVar1 = FUN_006b94b0((uint *)*piVar4,(char *)in_EAX[iVar2 + 0x2482]);
        if (puVar1 != (uint *)0x0) {
          *(undefined4 *)(*piVar4 + 0x30) = 0;
        }
      }
      local_8 = local_8 + 1;
      piVar4 = piVar4 + 1;
    } while (local_8 < *in_EAX);
  }
  iVar2 = in_EAX[iVar2 + 0x2482];
  iVar3 = *(int *)(iVar2 + 0x20);
  *(int *)(iVar2 + 0x38) = param_1;
  *(undefined4 *)(iVar2 + 0x30) = 1;
  *(undefined4 *)(iVar2 + 0x3c) = 1;
  if (iVar3 != *(int *)(iVar2 + 0x24)) {
    puVar5 = (undefined4 *)(iVar3 + 0x68);
    do {
      if (puVar5[0xc] != 0) {
        FUN_00624ac0(puVar5[-2],puVar5[-1],*puVar5,puVar5[1]);
        iVar2 = extraout_ECX;
        iVar3 = extraout_EDX;
      }
      iVar3 = iVar3 + 0xa0;
      puVar5 = puVar5 + 0x28;
    } while (iVar3 != *(int *)(iVar2 + 0x24));
  }
  return;
}

