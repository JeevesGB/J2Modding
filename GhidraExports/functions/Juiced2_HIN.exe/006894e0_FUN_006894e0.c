// FUN_006894e0 at 006894e0

undefined4 * FUN_006894e0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  piVar2 = FUN_00571db0();
  piVar2 = (int *)FUN_00401063(0x90c,0x10,0,0,piVar2);
  if (piVar2 != (int *)0x0) {
    FUN_00689d50(piVar2,param_3);
  }
  FUN_00576680();
  iVar1 = *(int *)(param_2[1] + 4);
  if ((*(uint *)((int)param_2 + iVar1 + 8) & 0x40000000) == 0) {
    FUN_0056e6a0();
    FUN_0056e7d0();
    puVar3 = (undefined4 *)FUN_0056e950(0x18);
    if (puVar3 != (undefined4 *)0x0) {
      puVar5 = param_2;
      InterlockedIncrement((LONG *)(*(int *)(param_2[1] + 4) + 8 + (int)param_2));
      FUN_00689380(puVar3,param_1,(int)puVar5);
    }
    iVar1 = *(int *)(param_2[1] + 4);
    *param_2 = param_2;
    InterlockedIncrement((LONG *)(iVar1 + 8 + (int)param_2));
    FUN_0056e870();
    iVar1 = *(int *)(param_2[1] + 4);
  }
  else {
    *param_2 = 0;
  }
  piVar2 = (int *)((int)param_2 + iVar1 + 4);
  uVar4 = InterlockedDecrement(piVar2 + 1);
  if ((uVar4 & 0x3fff) == 0) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar2 + 0xc))();
    }
    FUN_0056f130();
  }
  return param_2;
}

