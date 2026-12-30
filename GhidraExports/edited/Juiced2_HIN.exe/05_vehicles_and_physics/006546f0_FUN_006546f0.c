// FUN_006546f0 at 006546f0

void __thiscall FUN_006546f0(void *this,int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  
  FUN_0062a820(this);
  piVar4 = (int *)0x0;
  if (*param_2 != 0) {
    InterlockedIncrement((LONG *)(*param_2 + 4));
    piVar4 = (int *)*param_2;
  }
  iVar1 = *(int *)(param_1 + 0x74);
  if (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 0x6c) + iVar1 * 0x28) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_0066e4a0((int *)(param_1 + 0x6c),uVar3);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x70);
  *(undefined4 **)(param_1 + 0x70) = puVar2 + 10;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = local_30;
    puVar2[1] = local_2c;
    puVar2[2] = local_28;
    puVar2[4] = local_20;
    puVar2[5] = local_1c;
    puVar2[6] = local_18;
    puVar2[8] = local_10;
    puVar2[9] = piVar4;
    if (piVar4 == (int *)0x0) goto LAB_006547e6;
    InterlockedIncrement(piVar4 + 1);
  }
  if (piVar4 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar4 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
LAB_006547e6:
  *(undefined4 *)(param_1 + 0x90) = 0;
  return;
}

