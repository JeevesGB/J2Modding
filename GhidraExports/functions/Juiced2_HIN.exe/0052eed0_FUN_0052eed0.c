// FUN_0052eed0 at 0052eed0

undefined4 * FUN_0052eed0(void)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *unaff_EBX;
  byte *in_stack_ffffffa8;
  int in_stack_ffffffac;
  undefined4 *local_38 [2];
  uint local_30;
  int local_2c;
  undefined1 local_20 [32];
  
  if (DAT_007d47f0 != 1) {
    FUN_0040c3eb((undefined4 *)&stack0xffffffa8);
    iVar2 = FUN_00532240((int *)local_38,in_stack_ffffffa8,in_stack_ffffffac);
    if (iVar2 != 0) {
      FUN_0042a38b(&local_30,local_38[0] + 4);
      psVar3 = (short *)(-(uint)((local_2c - local_30 & 0xfffffffe) != 0) & local_30);
      puVar6 = local_20;
      sVar1 = *psVar3;
      while (sVar1 != 0) {
        *puVar6 = (char)*psVar3;
        psVar3 = psVar3 + 1;
        puVar6 = puVar6 + 1;
        sVar1 = *psVar3;
      }
      *puVar6 = 0;
      piVar4 = FUN_00571db0();
      puVar5 = (undefined4 *)FUN_00401063(8,0x10,0,0,piVar4);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *puVar5 = 0;
        puVar5[1] = 0;
      }
      puVar5[1] = local_38[0];
      local_38[0] = puVar5;
      piVar4 = (int *)FUN_0052ea30();
      *puVar5 = piVar4;
      if (piVar4 == (int *)0x0) {
        unaff_EBX = (undefined4 *)0x0;
      }
      else {
        (**(code **)(*piVar4 + 0x78))();
        FUN_0052f080();
        FUN_005357a0((undefined4 *)&stack0xffffffc4);
        (**(code **)(*(int *)*unaff_EBX + 0x54))();
        (**(code **)(*(int *)*unaff_EBX + 0x10))();
      }
      if (local_30 != 0) {
        FUN_0056e3b0(local_30);
      }
      if (piVar4 != (int *)0x0) {
        return unaff_EBX;
      }
    }
    FUN_004320d2();
  }
  return (undefined4 *)0x0;
}

