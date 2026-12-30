// FUN_005ee700 at 005ee700

void __fastcall FUN_005ee700(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (((*(int *)(param_1 + 100) != DAT_007a0d34) || ((*(byte *)(param_1 + 0xc) & 4) != 0)) &&
     ((uint)(*(int *)(param_1 + 0x74) + DAT_007a0d34) % *(uint *)(param_1 + 0x6c) == 0)) {
    piVar1 = (int *)(param_1 + 0x5c);
    *(int *)(param_1 + 100) = DAT_007a0d34;
    FUN_005ef080(piVar1);
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)*piVar1;
      puVar3 = FUN_005ee170();
      (*(code *)*puVar2)(puVar3);
                    /* WARNING: Could not recover jumptable at 0x005ee74f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)*piVar1 + 8))();
      return;
    }
  }
  return;
}

