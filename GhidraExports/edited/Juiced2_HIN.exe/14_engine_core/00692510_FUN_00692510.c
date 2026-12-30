// FUN_00692510 at 00692510

void FUN_00692510(undefined4 *param_1)

{
  int *in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = in_EAX[2];
  if (in_EAX[1] == iVar2 * 0x50 + *in_EAX) {
    uVar1 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    FUN_00693f20(in_EAX,uVar1);
  }
  puVar4 = (undefined4 *)in_EAX[1];
  in_EAX[1] = (int)(puVar4 + 0x14);
  if (puVar4 != (undefined4 *)0x0) {
    puVar3 = param_1;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_00693c00(param_1 + 0x10);
  }
  return;
}

