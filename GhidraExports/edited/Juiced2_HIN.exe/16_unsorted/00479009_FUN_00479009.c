// FUN_00479009 at 00479009

void __fastcall FUN_00479009(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *unaff_ESI;
  undefined8 uVar3;
  
  *(undefined4 *)(param_1 + 0x978) = *param_2;
  *(undefined4 *)(param_1 + 0x97c) = param_2[1];
  *(undefined4 *)(param_1 + 0x980) = param_2[2];
  uVar3 = FUN_005b92c0(*(void **)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x988));
  puVar2 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
  unaff_ESI[2] = 1;
  puVar1 = (undefined4 *)(*(int *)uVar3 * 0x10 + *unaff_ESI);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  return;
}

