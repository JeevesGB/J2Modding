// FUN_005c48f0 at 005c48f0

void FUN_005c48f0(int *param_1)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  undefined4 *puVar3;
  
  piVar1 = *(int **)(in_EAX + 0x14);
  puVar3 = (undefined4 *)
           (*piVar1 + (uint)*(ushort *)(piVar1[2] + (uint)*(ushort *)(piVar1 + 3) * 2) * 8);
  *(ushort *)(piVar1 + 3) = *(ushort *)(piVar1 + 3) + 1;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
  }
  FUN_005fe580((int *)&param_1);
  piVar1 = param_1;
  puVar3[1] = *(undefined4 *)(in_EAX + 0x20);
  *(undefined4 **)(in_EAX + 0x20) = puVar3;
  if (param_1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(param_1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

