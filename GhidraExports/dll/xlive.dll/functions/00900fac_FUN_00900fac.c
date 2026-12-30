// FUN_00900fac at 00900fac

void __thiscall FUN_00900fac(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)(param_1 + 0x3e4);
  while (puVar3 = puVar2, puVar2 = (undefined4 *)*puVar3, puVar2 != (undefined4 *)0x0) {
    if (puVar2[1] == param_2) {
      *puVar3 = *puVar2;
      *(int *)(param_1 + 1000) = *(int *)(param_1 + 1000) + 1;
      FUN_00900e0b(puVar2);
      puVar2 = puVar3;
    }
  }
  iVar1 = param_2 * 0x80 + 0xa0 + param_1;
  uVar4 = (uint)*(ushort *)(iVar1 + 100);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(int *)(iVar1 + 0x5c) + 0xf0);
    do {
      uVar4 = uVar4 - 1;
      if (*piVar5 != 0) {
        FUN_00900dca(*piVar5);
        *piVar5 = 0;
        *(int *)(param_1 + 0x438) = *(int *)(param_1 + 0x438) + 1;
      }
      piVar5 = piVar5 + 0x3d;
    } while (uVar4 != 0);
  }
  return;
}

