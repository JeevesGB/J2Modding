// FUN_005dd660 at 005dd660

void FUN_005dd660(undefined4 param_1)

{
  uint uVar1;
  int *unaff_ESI;
  undefined4 *puVar2;
  
  uVar1 = 0;
  if (unaff_ESI[5] != 0) {
    puVar2 = (undefined4 *)((int)unaff_ESI + *unaff_ESI + 0x2c);
    do {
      (**(code **)(*(int *)*puVar2 + 4))(puVar2[-1] + 0x20 + (int)unaff_ESI,param_1);
      uVar1 = uVar1 + 1;
      unaff_ESI[1] = 0;
      unaff_ESI[2] = *unaff_ESI;
      puVar2 = puVar2 + 2;
    } while (uVar1 < (uint)unaff_ESI[5]);
  }
  return;
}

