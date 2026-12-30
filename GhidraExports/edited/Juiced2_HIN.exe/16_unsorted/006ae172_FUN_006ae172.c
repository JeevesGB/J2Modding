// FUN_006ae172 at 006ae172

undefined4 __fastcall FUN_006ae172(int param_1)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined3 extraout_var;
  ushort uVar4;
  
  if ((*(int *)(param_1 + 0x40) == 0) && (*(void **)(param_1 + 0x18) != (void *)0x0)) {
    pvVar2 = (void *)FUN_006ac0e8(*(void **)(param_1 + 0x18),0);
    if (pvVar2 != (void *)0x0) {
      puVar3 = FUN_006b0a21(pvVar2,*(int *)(param_1 + 0x48));
      *(undefined4 **)(param_1 + 0x40) = puVar3;
    }
  }
  uVar4 = 2;
  pvVar2 = (void *)FUN_006a8793();
  bVar1 = FUN_006a8a51(pvVar2,uVar4);
  if ((((CONCAT31(extraout_var,bVar1) != 0) || (*(int *)(param_1 + 0x28) != 0)) &&
      (*(int *)(param_1 + 0x2c) == 0)) && (*(int *)(param_1 + 0x30) == 0)) {
    *(undefined4 *)(param_1 + 0x10) = 0x12;
  }
  return 0;
}

